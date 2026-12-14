package okhttp3;

import X.AnonymousClass000;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Locale;
import java.util.Map;

/* loaded from: classes2.dex */
public final class Challenge {
    public final Map authParams;
    public final String scheme;

    public Charset charset() {
        String str = (String) this.authParams.get("charset");
        if (str != null) {
            try {
                return Charset.forName(str);
            } catch (Exception unused) {
            }
        }
        return StandardCharsets.ISO_8859_1;
    }

    public boolean equals(Object obj) {
        if (obj instanceof Challenge) {
            Challenge challenge = (Challenge) obj;
            if (challenge.scheme.equals(this.scheme) && challenge.authParams.equals(this.authParams)) {
                return true;
            }
        }
        return false;
    }

    public int hashCode() {
        return ((899 + this.scheme.hashCode()) * 31) + this.authParams.hashCode();
    }

    public String realm() {
        return (String) this.authParams.get("realm");
    }

    public Challenge withCharset(Charset charset) {
        if (charset == null) {
            throw AnonymousClass000.A0I("charset == null");
        }
        LinkedHashMap linkedHashMap = new LinkedHashMap(this.authParams);
        linkedHashMap.put("charset", charset.name());
        return new Challenge(this.scheme, linkedHashMap);
    }

    public Challenge(String str, Map map) {
        String str2;
        if (str == null) {
            str2 = "scheme == null";
        } else {
            if (map != null) {
                this.scheme = str;
                LinkedHashMap linkedHashMap = new LinkedHashMap();
                Iterator A0o = AnonymousClass000.A0o(map);
                while (A0o.hasNext()) {
                    Map.Entry A0p = AnonymousClass000.A0p(A0o);
                    linkedHashMap.put(A0p.getKey() == null ? null : AnonymousClass000.A0U(A0p).toLowerCase(Locale.US), A0p.getValue());
                }
                this.authParams = Collections.unmodifiableMap(linkedHashMap);
                return;
            }
            str2 = "authParams == null";
        }
        throw AnonymousClass000.A0I(str2);
    }

    public Map authParams() {
        return this.authParams;
    }

    public String scheme() {
        return this.scheme;
    }

    public String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(this.scheme);
        A0e.append(" authParams=");
        return AnonymousClass000.A0M(this.authParams, A0e);
    }

    public Challenge(String str, String str2) {
        String str3;
        if (str != null) {
            if (str2 != null) {
                this.scheme = str;
                this.authParams = Collections.singletonMap("realm", str2);
                return;
            }
            str3 = "realm == null";
        } else {
            str3 = "scheme == null";
        }
        throw AnonymousClass000.A0I(str3);
    }
}
