package retrofit.client;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import retrofit.mime.TypedInput;

/* loaded from: classes.dex */
public final class Response {
    public final TypedInput body;
    public final List<Header> headers;
    public final String reason;
    public final int status;
    public final String url;

    public Response(String str, int i, String str2, List<Header> list, TypedInput typedInput) {
        String strA05;
        if (str == null) {
            strA05 = "url == null";
        } else if (i < 200) {
            strA05 = AnonymousClass008.A05("Invalid status code: ", i);
        } else if (str2 == null) {
            strA05 = "reason == null";
        } else {
            if (list != null) {
                this.url = str;
                this.status = i;
                this.reason = str2;
                this.headers = Collections.unmodifiableList(new ArrayList(list));
                this.body = typedInput;
                return;
            }
            strA05 = "headers == null";
        }
        throw AnonymousClass000.A0G(strA05);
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
