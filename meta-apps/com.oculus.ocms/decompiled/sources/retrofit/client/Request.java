package retrofit.client;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass000;
import retrofit.mime.TypedOutput;

/* loaded from: classes.dex */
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
                this.headers = list == null ? Collections.emptyList() : Collections.unmodifiableList(new ArrayList(list));
                this.body = typedOutput;
                return;
            }
            str3 = "URL must not be null.";
        }
        throw AnonymousClass000.A0I(str3);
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
