package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.ext.CoreXMLDeserializers;
import java.io.IOException;
import java.net.InetAddress;
import java.net.URI;
import java.net.URL;
import java.nio.charset.Charset;
import java.util.Currency;
import java.util.TimeZone;
import java.util.UUID;
import java.util.regex.Pattern;
import javax.xml.namespace.QName;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;
import kotlin.C0OW;
import kotlin.C2Mu;
import kotlin.C2V8;
import kotlin.EnumC05350hH;

/* loaded from: classes2.dex */
public abstract class FromStringDeserializer<T> extends StdScalarDeserializer<T> {
    public static final long serialVersionUID = 1;

    public T A0g(Object obj, C2V8 c2v8) throws IOException {
        throw C2Mu.A01(C08540qd.A0l(this._valueClass, "Don't know how to convert embedded Object of type ", AnonymousClass000.A0Q(c2v8), " into "));
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/2V8;)TT; */
    public Object A0h(C2V8 c2v8, String str) throws IOException {
        return this instanceof CoreXMLDeserializers.QNameDeserializer ? QName.valueOf(str) : this instanceof CoreXMLDeserializers.DurationDeserializer ? CoreXMLDeserializers.A00.newDuration(str) : this instanceof JdkDeserializers$UUIDDeserializer ? UUID.fromString(str) : this instanceof JdkDeserializers$URLDeserializer ? new URL(str) : this instanceof JdkDeserializers$URIDeserializer ? URI.create(str) : this instanceof JdkDeserializers$PatternDeserializer ? Pattern.compile(str) : this instanceof JdkDeserializers$LocaleDeserializer ? JdkDeserializers$LocaleDeserializer.A00(str) : this instanceof JdkDeserializers$InetAddressDeserializer ? InetAddress.getByName(str) : this instanceof JdkDeserializers$FileDeserializer ? AnonymousClass000.A0D(str) : this instanceof JdkDeserializers$CurrencyDeserializer ? Currency.getInstance(str) : this instanceof JdkDeserializers$CharsetDeserializer ? Charset.forName(str) : TimeZone.getTimeZone(str);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        String strA0g = c0ow.A0g();
        if (strA0g != null) {
            if (strA0g.length() != 0) {
                String strTrim = strA0g.trim();
                if (strTrim.length() != 0) {
                    try {
                        T t = (T) A0h(c2v8, strTrim);
                        if (t != null) {
                            return t;
                        }
                    } catch (IllegalArgumentException unused) {
                    }
                    StdDeserializer.A0H(c2v8, this);
                    throw null;
                }
            }
        } else {
            if (c0ow.A0W() != EnumC05350hH.VALUE_EMBEDDED_OBJECT) {
                c2v8.A0D();
                throw null;
            }
            T t2 = (T) c0ow.A0Q();
            if (t2 != null) {
                return !this._valueClass.isAssignableFrom(t2.getClass()) ? A0g(c2v8, t2) : t2;
            }
        }
        return null;
    }

    public FromStringDeserializer(Class<?> cls) {
        super(cls);
    }
}
