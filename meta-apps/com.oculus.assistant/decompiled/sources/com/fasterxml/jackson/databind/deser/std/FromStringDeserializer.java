package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.AnonymousClass135;
import X.C0RL;
import X.C0S9;
import X.C16n;
import X.C16t;
import X.C19e;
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

    public Object A0e(C19e c19e, Object obj) {
        throw AnonymousClass135.A00(c19e, C0S9.A0e(this._valueClass, "Don't know how to convert embedded Object of type ", AnonymousClass000.A0C(obj), " into "));
    }

    public Object A0f(C19e c19e, String str) {
        return this instanceof CoreXMLDeserializers.QNameDeserializer ? QName.valueOf(str) : this instanceof CoreXMLDeserializers.DurationDeserializer ? CoreXMLDeserializers.A00.newDuration(str) : this instanceof JdkDeserializers$UUIDDeserializer ? UUID.fromString(str) : this instanceof JdkDeserializers$URLDeserializer ? new URL(str) : this instanceof JdkDeserializers$URIDeserializer ? URI.create(str) : this instanceof JdkDeserializers$PatternDeserializer ? Pattern.compile(str) : this instanceof JdkDeserializers$LocaleDeserializer ? JdkDeserializers$LocaleDeserializer.A00(str) : this instanceof JdkDeserializers$InetAddressDeserializer ? InetAddress.getByName(str) : this instanceof JdkDeserializers$FileDeserializer ? new File(str) : this instanceof JdkDeserializers$CurrencyDeserializer ? Currency.getInstance(str) : this instanceof JdkDeserializers$CharsetDeserializer ? Charset.forName(str) : this instanceof DateDeserializers$TimeZoneDeserializer ? TimeZone.getTimeZone(str) : C0RL.A00(str);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C16n c16n, C19e c19e) {
        String A0b = c16n.A0b();
        if (A0b != null) {
            if (A0b.length() != 0) {
                String trim = A0b.trim();
                if (trim.length() != 0) {
                    try {
                        Object A0f = A0f(c19e, trim);
                        if (A0f != null) {
                            return A0f;
                        }
                    } catch (IllegalArgumentException unused) {
                    }
                    throw c19e.A0F(this._valueClass, trim, "not a valid textual representation");
                }
            }
        } else {
            if (c16n.A0R() != C16t.VALUE_EMBEDDED_OBJECT) {
                throw c19e.A0C(this._valueClass);
            }
            Object A0X = c16n.A0X();
            if (A0X != null) {
                return !this._valueClass.isAssignableFrom(A0X.getClass()) ? A0e(c19e, A0X) : A0X;
            }
        }
        return null;
    }

    public FromStringDeserializer(Class cls) {
        super(cls);
    }
}
