package okhttp3;

/* loaded from: classes.dex */
public interface Call extends Cloneable {
    void cancel();

    void enqueue(Callback callback);
}
