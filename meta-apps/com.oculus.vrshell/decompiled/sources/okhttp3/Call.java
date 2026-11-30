package okhttp3;

import java.io.IOException;

/* loaded from: classes.dex */
public interface Call extends Cloneable {
    void cancel();

    void enqueue(Callback callback);

    Response execute() throws IOException;
}
