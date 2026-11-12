package retrofit.mime;

import com.facebook.acra.LogCatCollector;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.OutputStream;
import java.io.UnsupportedEncodingException;
import java.net.URLEncoder;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public final class FormUrlEncodedTypedOutput implements TypedOutput {
    public final ByteArrayOutputStream content = new ByteArrayOutputStream();

    public void addField(String str, String str2) throws UnsupportedEncodingException {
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

    public void addField(String str, boolean z, String str2, boolean z2) throws UnsupportedEncodingException {
        String str3;
        if (str != null) {
            if (str2 != null) {
                if (this.content.size() > 0) {
                    this.content.write(38);
                }
                if (z) {
                    try {
                        str = URLEncoder.encode(str, LogCatCollector.UTF_8_ENCODING);
                    } catch (IOException e) {
                        throw new RuntimeException(e);
                    }
                }
                if (z2) {
                    str2 = URLEncoder.encode(str2, LogCatCollector.UTF_8_ENCODING);
                }
                this.content.write(str.getBytes(LogCatCollector.UTF_8_ENCODING));
                this.content.write(61);
                this.content.write(str2.getBytes(LogCatCollector.UTF_8_ENCODING));
                return;
            }
            str3 = "value";
        } else {
            str3 = "name";
        }
        throw AnonymousClass000.A0I(str3);
    }
}
