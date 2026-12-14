package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.C00170Hu;
import X.C02010zW;
import X.C0eK;
import X.C0eT;
import X.C0va;
import com.fasterxml.jackson.databind.ext.CoreXMLDeserializers;
import java.io.File;
import java.net.InetAddress;
import java.net.URI;
import java.net.URL;
import java.nio.charset.Charset;
import java.util.Currency;
import java.util.TimeZone;
import java.util.UUID;
import java.util.regex.Pattern;
import javax.xml.namespace.QName;

/* loaded from: classes2.dex */
public abstract class FromStringDeserializer extends StdScalarDeserializer {
    public static final long serialVersionUID = 1;

    public Object A0f(C0eK c0eK, Object obj) {
        throw C02010zW.A04(c0eK, C00170Hu.A0D("Don't know how to convert embedded Object of type ", AnonymousClass000.A0i(obj), " into ", this._valueClass.getName()));
    }

    public Object A0g(C0eK c0eK, String str) {
        return this instanceof CoreXMLDeserializers.QNameDeserializer ? QName.valueOf(str) : this instanceof CoreXMLDeserializers.DurationDeserializer ? CoreXMLDeserializers.A00.newDuration(str) : this instanceof JdkDeserializers$UUIDDeserializer ? UUID.fromString(str) : this instanceof JdkDeserializers$URLDeserializer ? new URL(str) : this instanceof JdkDeserializers$URIDeserializer ? URI.create(str) : this instanceof JdkDeserializers$PatternDeserializer ? Pattern.compile(str) : this instanceof JdkDeserializers$LocaleDeserializer ? JdkDeserializers$LocaleDeserializer.A00(str) : this instanceof JdkDeserializers$InetAddressDeserializer ? InetAddress.getByName(str) : this instanceof JdkDeserializers$FileDeserializer ? new File(str) : this instanceof JdkDeserializers$CurrencyDeserializer ? Currency.getInstance(str) : this instanceof JdkDeserializers$CharsetDeserializer ? Charset.forName(str) : TimeZone.getTimeZone(str);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0eT c0eT, C0eK c0eK) {
        String A0R = c0eT.A0R();
        if (A0R != null) {
            if (A0R.length() != 0) {
                String trim = A0R.trim();
                if (trim.length() != 0) {
                    try {
                        Object A0g = A0g(c0eK, trim);
                        if (A0g != null) {
                            return A0g;
                        }
                    } catch (IllegalArgumentException unused) {
                    }
                    throw c0eK.A0E(this._valueClass, trim, "not a valid textual representation");
                }
            }
        } else {
            if (c0eT.A0Z() != C0va.VALUE_EMBEDDED_OBJECT) {
                throw c0eK.A0B(this._valueClass);
            }
            Object A0Q = c0eT.A0Q();
            if (A0Q != null) {
                return !this._valueClass.isAssignableFrom(A0Q.getClass()) ? A0f(c0eK, A0Q) : A0Q;
            }
        }
        return null;
    }

    public FromStringDeserializer(Class cls) {
        super(cls);
    }
}
