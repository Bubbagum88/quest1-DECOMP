package retrofit.client;

import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import retrofit.mime.TypedInput;

/* loaded from: classes2.dex */
public final class Response {
    public final TypedInput body;
    public final List<Header> headers;
    public final String reason;
    public final int status;
    public final String url;

    public Response(String str, int i, String str2, List<Header> list, TypedInput typedInput) {
        String strA00;
        if (str == null) {
            strA00 = "url == null";
        } else if (i < 200) {
            strA00 = C003303x.A00(i, "Invalid status code: ");
        } else if (str2 == null) {
            strA00 = "reason == null";
        } else {
            if (list != null) {
                this.url = str;
                this.status = i;
                this.reason = str2;
                this.headers = AnonymousClass000.A0o(list);
                this.body = typedInput;
                return;
            }
            strA00 = "headers == null";
        }
        throw AnonymousClass000.A0H(strA00);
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
