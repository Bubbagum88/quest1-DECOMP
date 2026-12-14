package X;

import java.io.IOException;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.135, reason: invalid class name */
/* loaded from: classes2.dex */
public class AnonymousClass135 extends IOException {
    public static final long serialVersionUID = 123;
    public AnonymousClass136 _location;

    public static AnonymousClass138 A00(C19e c19e, String str) {
        return AnonymousClass138.A02(c19e.A00, str);
    }

    public AnonymousClass135(AnonymousClass136 anonymousClass136, String str, Throwable th) {
        super(str);
        initCause(th);
        this._location = anonymousClass136;
    }

    public static AnonymousClass138 A01(String str, String str2, String str3) {
        return new AnonymousClass138(AnonymousClass002.A07(str, str2, str3));
    }

    @Override // java.lang.Throwable
    public String getMessage() {
        String str;
        Collection collection;
        String message = super.getMessage();
        if (message == null) {
            message = "N/A";
        }
        AnonymousClass136 anonymousClass136 = this._location;
        if (this instanceof C12030ws) {
            C12030ws c12030ws = (C12030ws) this;
            str = c12030ws.A00;
            if (str == null && (collection = c12030ws._propertyIds) != null) {
                StringBuilder sb = new StringBuilder(100);
                int size = collection.size();
                if (size != 1) {
                    sb.append(" (");
                    sb.append(size);
                    sb.append(" known properties: ");
                    Iterator it = c12030ws._propertyIds.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        sb.append(", \"");
                        sb.append(String.valueOf(it.next()));
                        sb.append('\"');
                        if (sb.length() > 200) {
                            sb.append(" [truncated]");
                            break;
                        }
                    }
                } else {
                    sb.append(" (one known property: \"");
                    sb.append(String.valueOf(c12030ws._propertyIds.iterator().next()));
                    sb.append('\"');
                }
                str = AnonymousClass000.A0G("])", sb);
                c12030ws.A00 = str;
            }
        } else {
            str = null;
        }
        if (anonymousClass136 == null && str == null) {
            return message;
        }
        StringBuilder sb2 = new StringBuilder(100);
        sb2.append(message);
        if (str != null) {
            sb2.append(str);
        }
        if (anonymousClass136 != null) {
            sb2.append('\n');
            sb2.append(" at ");
            sb2.append(anonymousClass136.toString());
        }
        return sb2.toString();
    }

    @Override // java.lang.Throwable
    public String toString() {
        return AnonymousClass002.A07(AnonymousClass000.A0C(this), ": ", getMessage());
    }

    public AnonymousClass135(AnonymousClass136 anonymousClass136, String str) {
        super(str);
        this._location = anonymousClass136;
    }

    public AnonymousClass135(String str) {
        super(str);
    }
}
