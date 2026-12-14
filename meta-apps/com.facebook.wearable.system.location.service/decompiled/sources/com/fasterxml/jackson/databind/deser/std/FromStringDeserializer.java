package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.ext.CoreXMLDeserializers;
import java.io.File;
import java.io.IOException;
import java.net.InetAddress;
import java.net.URI;
import java.net.URL;
import java.nio.charset.Charset;
import java.util.Currency;
import java.util.Locale;
import java.util.TimeZone;
import java.util.UUID;
import java.util.regex.Pattern;
import javax.xml.namespace.QName;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;

/* loaded from: classes2.dex */
public abstract class FromStringDeserializer<T> extends StdScalarDeserializer<T> {
    public static final long serialVersionUID = 1;

    public T A0D(Object obj, RJ rj) throws IOException, Jb {
        throw C0143Md.A02("mappingException");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/RJ;)TT; */
    public Object A0E(RJ rj, String str) throws IOException, Jb {
        if (this instanceof CoreXMLDeserializers.QNameDeserializer) {
            return QName.valueOf(str);
        }
        if (this instanceof CoreXMLDeserializers.DurationDeserializer) {
            return CoreXMLDeserializers.A00.newDuration(str);
        }
        if (this instanceof JdkDeserializers$UUIDDeserializer) {
            return UUID.fromString(str);
        }
        if (this instanceof JdkDeserializers$URLDeserializer) {
            return new URL(str);
        }
        if (this instanceof JdkDeserializers$URIDeserializer) {
            return URI.create(str);
        }
        if (this instanceof JdkDeserializers$PatternDeserializer) {
            return Pattern.compile(str);
        }
        if (!(this instanceof JdkDeserializers$LocaleDeserializer)) {
            return this instanceof JdkDeserializers$InetAddressDeserializer ? InetAddress.getByName(str) : this instanceof JdkDeserializers$FileDeserializer ? new File(str) : this instanceof JdkDeserializers$CurrencyDeserializer ? Currency.getInstance(str) : this instanceof JdkDeserializers$CharsetDeserializer ? Charset.forName(str) : TimeZone.getTimeZone(str);
        }
        int indexOf = str.indexOf(95);
        if (indexOf < 0) {
            return new Locale(str);
        }
        String substring = str.substring(0, indexOf);
        String substring2 = str.substring(indexOf + 1);
        int indexOf2 = substring2.indexOf(95);
        return indexOf2 < 0 ? new Locale(substring, substring2) : new Locale(substring, substring2.substring(0, indexOf2), substring2.substring(indexOf2 + 1));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        String A05 = abstractC0116Af.A05();
        if (A05 != null) {
            if (A05.length() != 0) {
                String trim = A05.trim();
                if (trim.length() != 0) {
                    try {
                        T t = (T) A0E(rj, trim);
                        if (t != null) {
                            return t;
                        }
                    } catch (IllegalArgumentException unused) {
                    }
                    throw C0143Md.A02("weirdStringException");
                }
            }
        } else {
            if (((C5s) abstractC0116Af).A00 != Jd.VALUE_EMBEDDED_OBJECT) {
                throw C0143Md.A02("mappingException");
            }
            T t2 = (T) abstractC0116Af.A04();
            if (t2 != null) {
                return !this._valueClass.isAssignableFrom(t2.getClass()) ? A0D(rj, t2) : t2;
            }
        }
        return null;
    }

    public FromStringDeserializer(Class<?> cls) {
        super(cls);
    }
}
