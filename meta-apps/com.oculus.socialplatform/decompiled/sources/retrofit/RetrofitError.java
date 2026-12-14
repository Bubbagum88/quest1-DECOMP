package retrofit;

import java.io.IOException;
import java.lang.reflect.Type;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;
import org.apache.commons.cli.HelpFormatter;
import retrofit.client.Response;
import retrofit.converter.ConversionException;
import retrofit.converter.Converter;
import retrofit.mime.TypedInput;

/* loaded from: classes2.dex */
public class RetrofitError extends RuntimeException {
    public final Converter converter;
    public final Kind kind;
    public final Response response;
    public final Type successType;
    public final String url;

    public enum Kind {
        NETWORK,
        CONVERSION,
        HTTP,
        UNEXPECTED
    }

    public static RetrofitError conversionError(String str, Response response, Converter converter, Type type, ConversionException conversionException) {
        return new RetrofitError(conversionException.getMessage(), str, response, converter, type, Kind.CONVERSION, conversionException);
    }

    public static RetrofitError networkError(String str, IOException iOException) {
        return new RetrofitError(iOException.getMessage(), str, null, null, null, Kind.NETWORK, iOException);
    }

    public static RetrofitError unexpectedError(String str, Throwable th) {
        return new RetrofitError(th.getMessage(), str, null, null, null, Kind.UNEXPECTED, th);
    }

    public Object getBody() {
        return getBodyAs(this.successType);
    }

    public Object getBodyAs(Type type) {
        TypedInput typedInput;
        Response response = this.response;
        if (response == null || (typedInput = response.body) == null) {
            return null;
        }
        try {
            return this.converter.fromBody(typedInput, type);
        } catch (ConversionException e) {
            throw C1Gf.A0H(e);
        }
    }

    public Kind getKind() {
        return this.kind;
    }

    public Response getResponse() {
        return this.response;
    }

    public Type getSuccessType() {
        return this.successType;
    }

    public String getUrl() {
        return this.url;
    }

    @Deprecated
    public boolean isNetworkError() {
        return AnonymousClass001.A1Z(this.kind, Kind.NETWORK);
    }

    public RetrofitError(String str, String str2, Response response, Converter converter, Type type, Kind kind, Throwable th) {
        super(str, th);
        this.url = str2;
        this.response = response;
        this.converter = converter;
        this.successType = type;
        this.kind = kind;
    }

    public static RetrofitError httpError(String str, Response response, Converter converter, Type type) {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(response.status);
        A0g.append(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
        return new RetrofitError(AnonymousClass001.A0Z(response.reason, A0g), str, response, converter, type, Kind.HTTP, null);
    }
}
