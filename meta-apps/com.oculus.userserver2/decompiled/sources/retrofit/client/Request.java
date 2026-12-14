package retrofit.client;

import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import retrofit.mime.TypedOutput;

/* loaded from: classes2.dex */
public final class Request {
    public final TypedOutput body;
    public final List<Header> headers;
    public final String method;
    public final String url;

    public Request(String str, String str2, List<Header> list, TypedOutput typedOutput) {
        String str3;
        if (str == null) {
            str3 = "Method must not be null.";
        } else {
            if (str2 != null) {
                this.method = str;
                this.url = str2;
                this.headers = list == null ? Collections.emptyList() : C0122Wf.A0I(list);
                this.body = typedOutput;
                return;
            }
            str3 = "URL must not be null.";
        }
        throw AnonymousClass00.A0B(str3);
    }

    public TypedOutput getBody() {
        return this.body;
    }

    public List<Header> getHeaders() {
        return this.headers;
    }

    public String getMethod() {
        return this.method;
    }

    public String getUrl() {
        return this.url;
    }
}
