package okhttp3;

import java.io.IOException;

/* loaded from: classes.dex */
public interface Call extends Cloneable {

    public interface Factory {
    }

    Response execute() throws IOException;
}
