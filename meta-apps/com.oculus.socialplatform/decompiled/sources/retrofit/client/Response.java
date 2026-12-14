package retrofit.client;

import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import retrofit.mime.TypedInput;

/* loaded from: classes2.dex */
public final class Response {
    public final TypedInput body;
    public final List<Header> headers;
    public final String reason;
    public final int status;
    public final String url;

    public TypedInput getBody() {
        return this.body;
    }

    public List<Header> getHeaders() {
        return this.headers;
    }

    public String getReason() {
        return this.reason;
    }

    public int getStatus() {
        return this.status;
    }

    public String getUrl() {
        return this.url;
    }

    public Response(String str, int i, String str2, List<Header> list, TypedInput typedInput) {
        String str3;
        if (str == null) {
            str3 = "url == null";
        } else if (i < 200) {
            str3 = C03K.A03("Invalid status code: ", i);
        } else if (str2 == null) {
            str3 = "reason == null";
        } else {
            if (list != null) {
                this.url = str;
                this.status = i;
                this.reason = str2;
                this.headers = Collections.unmodifiableList(AnonymousClass002.A07(list));
                this.body = typedInput;
                return;
            }
            str3 = "headers == null";
        }
        throw AnonymousClass001.A0M(str3);
    }
}
