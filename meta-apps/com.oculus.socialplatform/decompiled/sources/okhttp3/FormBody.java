package okhttp3;

import com.facebook.acra.util.HttpRequest;
import java.io.IOException;
import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import okio.Buffer;
import okio.BufferedSink;

/* loaded from: classes.dex */
public final class FormBody extends RequestBody {
    public static final MediaType CONTENT_TYPE = MediaType.parse(HttpRequest.POST_CONTENT_TYPE_FORM_URLENCODED);
    public final List<String> encodedNames;
    public final List<String> encodedValues;

    public static final class Builder {
        public final List<String> names = AnonymousClass001.A0m();
        public final List<String> values = AnonymousClass001.A0m();

        public Builder add(String str, String str2) {
            this.names.add(HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#&!$(),~", false, false, true, true));
            this.values.add(HttpUrl.canonicalize(str2, " \"':;<=>@[]^`{}|/\\?#&!$(),~", false, false, true, true));
            return this;
        }

        public Builder addEncoded(String str, String str2) {
            this.names.add(HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#&!$(),~", true, false, true, true));
            this.values.add(HttpUrl.canonicalize(str2, " \"':;<=>@[]^`{}|/\\?#&!$(),~", true, false, true, true));
            return this;
        }

        public FormBody build() {
            return new FormBody(this.names, this.values);
        }
    }

    @Override // okhttp3.RequestBody
    public long contentLength() {
        return writeOrCountBytes(null, true);
    }

    @Override // okhttp3.RequestBody
    public void writeTo(BufferedSink bufferedSink) throws IOException {
        writeOrCountBytes(bufferedSink, false);
    }

    private long writeOrCountBytes(BufferedSink bufferedSink, boolean z) {
        Buffer A12 = z ? AnonymousClass001.A12() : bufferedSink.buffer();
        int size = this.encodedNames.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                A12.writeByte(38);
            }
            A12.writeUtf8(AnonymousClass001.A0e(this.encodedNames, i));
            A12.writeByte(61);
            A12.writeUtf8(AnonymousClass001.A0e(this.encodedValues, i));
        }
        if (!z) {
            return 0L;
        }
        long j = A12.size;
        A12.clear();
        return j;
    }

    public String encodedName(int i) {
        return AnonymousClass001.A0e(this.encodedNames, i);
    }

    public String encodedValue(int i) {
        return AnonymousClass001.A0e(this.encodedValues, i);
    }

    public String name(int i) {
        return HttpUrl.percentDecode(AnonymousClass001.A0e(this.encodedNames, i), true);
    }

    public int size() {
        return this.encodedNames.size();
    }

    public String value(int i) {
        return HttpUrl.percentDecode(AnonymousClass001.A0e(this.encodedValues, i), true);
    }

    public FormBody(List<String> list, List<String> list2) {
        this.encodedNames = Collections.unmodifiableList(AnonymousClass002.A07(list));
        this.encodedValues = Collections.unmodifiableList(AnonymousClass002.A07(list2));
    }

    @Override // okhttp3.RequestBody
    public MediaType contentType() {
        return CONTENT_TYPE;
    }
}
