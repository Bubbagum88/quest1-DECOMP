package retrofit.converter;

import com.facebook.acra.LogCatCollector;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.Type;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C03760hc;
import kotlin.C0hW;
import retrofit.mime.MimeUtil;
import retrofit.mime.TypedInput;
import retrofit.mime.TypedOutput;

/* loaded from: classes2.dex */
public class GsonConverter implements Converter {
    public String charset;
    public final C03760hc gson;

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
            this.mimeType = AnonymousClass008.A06("application/json; charset=", str);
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
        } catch (C0hW e) {
            e = e;
        } catch (IOException e2) {
            e = e2;
        }
        try {
            Object objA05 = this.gson.A05(inputStreamReader, type);
            try {
                inputStreamReader.close();
            } catch (IOException unused) {
            }
            return objA05;
        } catch (C0hW e3) {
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
            return new JsonTypedOutput(this.gson.A07(obj).getBytes(this.charset), this.charset);
        } catch (UnsupportedEncodingException e) {
            throw AnonymousClass000.A0F(e);
        }
    }

    public GsonConverter(C03760hc c03760hc, String str) {
        this.gson = c03760hc;
        this.charset = str;
    }

    public GsonConverter(C03760hc c03760hc) {
        this(c03760hc, LogCatCollector.UTF_8_ENCODING);
    }
}
