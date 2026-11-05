package retrofit.client;

import java.io.IOException;

/* loaded from: classes2.dex */
public interface Client {

    public interface Provider {
        Client get();
    }

    Response execute(Request request) throws IOException;
}
