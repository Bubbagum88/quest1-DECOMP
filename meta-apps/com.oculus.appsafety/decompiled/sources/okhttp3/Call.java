package okhttp3;

import java.io.IOException;

/* loaded from: classes.dex */
public interface Call extends Cloneable {

    public interface Factory {
    }

    void enqueue(Callback callback);

    Response execute() throws IOException;
}
