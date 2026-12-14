package bolts;

/* loaded from: classes2.dex */
public class Capture<T> {
    public T value;

    public T get() {
        return this.value;
    }

    public void set(T t) {
        this.value = t;
    }

    public Capture(T t) {
        this.value = t;
    }

    public Capture() {
    }
}
