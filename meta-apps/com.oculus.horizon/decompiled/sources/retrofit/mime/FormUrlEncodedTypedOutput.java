package retrofit.mime;

import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.OutputStream;
import java.net.URLEncoder;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public final class FormUrlEncodedTypedOutput implements TypedOutput {
    public final ByteArrayOutputStream content = new ByteArrayOutputStream();

    public void addField(String str, String str2) {
        addField(str, true, str2, true);
    }

    @Override // retrofit.mime.TypedOutput
    public String fileName() {
        return null;
    }

    @Override // retrofit.mime.TypedOutput
    public String mimeType() {
        return "application/x-www-form-urlencoded; charset=UTF-8";
    }

    @Override // retrofit.mime.TypedOutput
    public long length() {
        return this.content.size();
    }

    @Override // retrofit.mime.TypedOutput
    public void writeTo(OutputStream outputStream) throws IOException {
        outputStream.write(this.content.toByteArray());
    }

    public void addField(String str, boolean z, String str2, boolean z2) {
        String str3;
        if (str != null) {
            if (str2 != null) {
                if (this.content.size() > 0) {
                    this.content.write(38);
                }
                if (z) {
                    try {
                        str = URLEncoder.encode(str, "UTF-8");
                    } catch (IOException e) {
                        throw C08540qd.A0j(e);
                    }
                }
                if (z2) {
                    str2 = URLEncoder.encode(str2, "UTF-8");
                }
                this.content.write(str.getBytes("UTF-8"));
                this.content.write(61);
                this.content.write(str2.getBytes("UTF-8"));
                return;
            }
            str3 = "value";
        } else {
            str3 = "name";
        }
        throw AnonymousClass000.A0K(str3);
    }
}
