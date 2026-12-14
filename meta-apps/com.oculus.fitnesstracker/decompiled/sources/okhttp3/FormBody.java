package okhttp3;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import java.nio.charset.Charset;
import java.util.List;
import okhttp3.internal.Util;
import okio.Buffer;
import okio.BufferedSink;

/* loaded from: classes2.dex */
public final class FormBody extends RequestBody {
    public static final MediaType CONTENT_TYPE = MediaType.get("application/x-www-form-urlencoded");
    public final List encodedNames;
    public final List encodedValues;

    public final class Builder {
        public final Charset charset;
        public final List names;
        public final List values;

        public Builder add(String str, String str2) {
            String str3;
            if (str == null) {
                str3 = "name == null";
            } else {
                if (str2 != null) {
                    this.names.add(HttpUrl.canonicalize(str, HttpUrl.FORM_ENCODE_SET, false, false, true, true, this.charset));
                    this.values.add(HttpUrl.canonicalize(str2, HttpUrl.FORM_ENCODE_SET, false, false, true, true, this.charset));
                    return this;
                }
                str3 = "value == null";
            }
            throw AnonymousClass000.A0I(str3);
        }

        public Builder addEncoded(String str, String str2) {
            String str3;
            if (str == null) {
                str3 = "name == null";
            } else {
                if (str2 != null) {
                    this.names.add(HttpUrl.canonicalize(str, HttpUrl.FORM_ENCODE_SET, true, false, true, true, this.charset));
                    this.values.add(HttpUrl.canonicalize(str2, HttpUrl.FORM_ENCODE_SET, true, false, true, true, this.charset));
                    return this;
                }
                str3 = "value == null";
            }
            throw AnonymousClass000.A0I(str3);
        }

        public FormBody build() {
            return new FormBody(this.names, this.values);
        }

        public Builder(Charset charset) {
            this.names = AnonymousClass000.A0i();
            this.values = AnonymousClass000.A0i();
            this.charset = charset;
        }

        public Builder() {
            this(null);
        }
    }

    @Override // okhttp3.RequestBody
    public long contentLength() {
        return writeOrCountBytes(null, true);
    }

    @Override // okhttp3.RequestBody
    public void writeTo(BufferedSink bufferedSink) {
        writeOrCountBytes(bufferedSink, false);
    }

    private long writeOrCountBytes(BufferedSink bufferedSink, boolean z) {
        Buffer A0d = z ? C06920gn.A0d() : bufferedSink.buffer();
        int size = this.encodedNames.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                A0d.writeByte(38);
            }
            A0d.writeUtf8(C06910gm.A0q(this.encodedNames, i));
            A0d.writeByte(61);
            A0d.writeUtf8(C06910gm.A0q(this.encodedValues, i));
        }
        if (!z) {
            return 0L;
        }
        long j = A0d.size;
        A0d.clear();
        return j;
    }

    public String encodedName(int i) {
        return C06910gm.A0q(this.encodedNames, i);
    }

    public String encodedValue(int i) {
        return C06910gm.A0q(this.encodedValues, i);
    }

    public String name(int i) {
        return HttpUrl.percentDecode(C06910gm.A0q(this.encodedNames, i), true);
    }

    public int size() {
        return this.encodedNames.size();
    }

    public String value(int i) {
        return HttpUrl.percentDecode(C06910gm.A0q(this.encodedValues, i), true);
    }

    public FormBody(List list, List list2) {
        this.encodedNames = Util.immutableList(list);
        this.encodedValues = Util.immutableList(list2);
    }

    @Override // okhttp3.RequestBody
    public MediaType contentType() {
        return CONTENT_TYPE;
    }
}
