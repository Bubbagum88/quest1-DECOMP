package androidx.core.net;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.net.Uri;
import androidx.core.util.Preconditions;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import kotlin.text.Typography;

/* loaded from: classes.dex */
public final class MailTo {
    public static final String BCC = "bcc";
    public static final String BODY = "body";
    public static final String CC = "cc";
    public static final String MAILTO = "mailto";
    public static final String MAILTO_SCHEME = "mailto:";
    public static final String SUBJECT = "subject";
    public static final String TO = "to";
    public HashMap mHeaders = AnonymousClass001.A11();

    public static boolean isMailTo(Uri uri) {
        return uri != null && MAILTO.equals(uri.getScheme());
    }

    public String getBcc() {
        return (String) this.mHeaders.get(BCC);
    }

    public String getBody() {
        return (String) this.mHeaders.get(BODY);
    }

    public String getCc() {
        return (String) this.mHeaders.get(CC);
    }

    public String getSubject() {
        return (String) this.mHeaders.get(SUBJECT);
    }

    public String getTo() {
        return (String) this.mHeaders.get(TO);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o(MAILTO_SCHEME);
        A0o.append('?');
        Iterator A0z = AnonymousClass002.A0z(this.mHeaders);
        while (A0z.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A0z);
            A0o.append(Uri.encode(AnonymousClass003.A0T(A17)));
            A0o.append('=');
            A0o.append(Uri.encode((String) A17.getValue()));
            A0o.append(Typography.amp);
        }
        return A0o.toString();
    }

    public static MailTo parse(String str) {
        String decode;
        String A0R;
        Preconditions.checkNotNull(str);
        if (!isMailTo(str)) {
            throw new ParseException("Not a mailto scheme");
        }
        int indexOf = str.indexOf(35);
        if (indexOf != -1) {
            str = str.substring(0, indexOf);
        }
        int indexOf2 = str.indexOf(63);
        if (indexOf2 == -1) {
            decode = Uri.decode(str.substring(7));
            A0R = null;
        } else {
            decode = Uri.decode(str.substring(7, indexOf2));
            A0R = AnonymousClass003.A0R(indexOf2, str);
        }
        MailTo mailTo = new MailTo();
        if (A0R != null) {
            for (String str2 : A0R.split("&")) {
                String[] split = str2.split("=", 2);
                int length = split.length;
                if (length != 0) {
                    mailTo.mHeaders.put(Uri.decode(split[0]).toLowerCase(Locale.ROOT), length > 1 ? Uri.decode(split[1]) : null);
                }
            }
        }
        String to = mailTo.getTo();
        if (to != null) {
            decode = C00170Hu.A0B(decode, ", ", to);
        }
        mailTo.mHeaders.put(TO, decode);
        return mailTo;
    }

    public Map getHeaders() {
        return this.mHeaders;
    }

    public static boolean isMailTo(String str) {
        if (str != null && str.startsWith(MAILTO_SCHEME)) {
            return true;
        }
        return false;
    }

    public static MailTo parse(Uri uri) {
        return parse(uri.toString());
    }
}
