package retrofit.client;

import java.util.List;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0Z;
import retrofit.mime.TypedInput;

/* loaded from: classes2.dex */
public final class Response {
    public final TypedInput body;
    public final List<Header> headers;
    public final String reason;
    public final int status;
    public final String url;

    public Response(String str, int i, String str2, List<Header> list, TypedInput typedInput) {
        String str3;
        if (str == null) {
            str3 = "url == null";
        } else if (i < 200) {
            str3 = C0Z.A01("Invalid status code: ", i);
        } else if (str2 == null) {
            str3 = "reason == null";
        } else {
            if (list != null) {
                this.url = str;
                this.status = i;
                this.reason = str2;
                this.headers = C0122Wf.A0I(list);
                this.body = typedInput;
                return;
            }
            str3 = "headers == null";
        }
        throw AnonymousClass00.A08(str3);
    }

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
}
