package okhttp3;

import java.io.IOException;

/* loaded from: classes.dex */
public interface Callback {
    void onFailure$1b4f1832(IOException iOException);

    void onResponse$42f4142c(Response response) throws IOException;
}
