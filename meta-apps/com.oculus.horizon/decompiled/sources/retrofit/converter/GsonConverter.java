package retrofit.converter;

import java.io.IOException;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.Type;
import kotlin.AnonymousClass000;
import kotlin.C002103b;
import kotlin.C003303x;
import kotlin.C09H;
import kotlin.C09x;
import retrofit.mime.MimeUtil;
import retrofit.mime.TypedInput;
import retrofit.mime.TypedOutput;

/* loaded from: classes2.dex */
public class GsonConverter implements Converter {
    public String charset;
    public final C09x gson;

    public static class JsonTypedOutput implements TypedOutput {
        public final byte[] jsonBytes;
        public final String mimeType;

        @Override // retrofit.mime.TypedOutput
        public String fileName() {
            return null;
        }

        @Override // retrofit.mime.TypedOutput
        public long length() {
            return this.jsonBytes.length;
        }

        @Override // retrofit.mime.TypedOutput
        public void writeTo(OutputStream outputStream) throws IOException {
            outputStream.write(this.jsonBytes);
        }

        public JsonTypedOutput(byte[] bArr, String str) {
            this.jsonBytes = bArr;
            this.mimeType = C003303x.A02("application/json; charset=", str);
        }

        @Override // retrofit.mime.TypedOutput
        public String mimeType() {
            return this.mimeType;
        }
    }

    @Override // retrofit.converter.Converter
    public Object fromBody(TypedInput typedInput, Type type) throws ConversionException {
        InputStreamReader inputStreamReader;
        String charset = this.charset;
        if (typedInput.mimeType() != null) {
            charset = MimeUtil.parseCharset(typedInput.mimeType(), charset);
        }
        InputStreamReader inputStreamReader2 = null;
        try {
            try {
                inputStreamReader = new InputStreamReader(typedInput.in(), charset);
            } catch (Throwable th) {
                th = th;
            }
        } catch (C09H e) {
            e = e;
        } catch (IOException e2) {
            e = e2;
        }
        try {
            C09x c09x = this.gson;
            C002103b c002103b = new C002103b(inputStreamReader);
            c002103b.A08 = false;
            Object objA00 = C09x.A00(c09x, c002103b, type);
            C09x.A03(c002103b, objA00);
            try {
                inputStreamReader.close();
            } catch (IOException unused) {
            }
            return objA00;
        } catch (C09H e3) {
            e = e3;
            throw new ConversionException(e);
        } catch (IOException e4) {
            e = e4;
            throw new ConversionException(e);
        } catch (Throwable th2) {
            th = th2;
            inputStreamReader2 = inputStreamReader;
            if (inputStreamReader2 != null) {
                try {
                    inputStreamReader2.close();
                } catch (IOException unused2) {
                }
            }
            throw th;
        }
    }

    @Override // retrofit.converter.Converter
    public TypedOutput toBody(Object obj) {
        try {
            return new JsonTypedOutput(this.gson.A08(obj).getBytes(this.charset), this.charset);
        } catch (UnsupportedEncodingException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    public GsonConverter(C09x c09x, String str) {
        this.gson = c09x;
        this.charset = str;
    }

    public GsonConverter(C09x c09x) {
        this(c09x, "UTF-8");
    }
}
