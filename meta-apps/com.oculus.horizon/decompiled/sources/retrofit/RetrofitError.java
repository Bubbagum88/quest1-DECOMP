package retrofit;

import java.io.IOException;
import java.lang.reflect.Type;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;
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
            throw C08540qd.A0j(e);
        }
    }

    @Deprecated
    public boolean isNetworkError() {
        return AnonymousClass000.A1Y(this.kind, Kind.NETWORK);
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
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(response.status);
        sbA0b.append(" ");
        return new RetrofitError(AnonymousClass000.A0U(response.reason, sbA0b), str, response, converter, type, Kind.HTTP, null);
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
}
