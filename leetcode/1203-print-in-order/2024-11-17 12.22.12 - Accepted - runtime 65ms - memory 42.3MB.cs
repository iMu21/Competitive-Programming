using System.Threading;

public class Foo {
    public ManualResetEventSlim firstSlimEvent {get; set;}
    public ManualResetEventSlim secondSlimEvent {get; set;}
    public Foo() {
        firstSlimEvent = new ManualResetEventSlim(false);
        secondSlimEvent = new ManualResetEventSlim(false);
    }

    public void First(Action printFirst) {
        printFirst();
        firstSlimEvent.Set();
    }

    public void Second(Action printSecond) {
        firstSlimEvent.Wait();
        printSecond();
        secondSlimEvent.Set();
    }

    public void Third(Action printThird) {
        secondSlimEvent.Wait();
        printThird();
    }
}