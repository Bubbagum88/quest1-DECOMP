package X;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.IdentityHashMap;

/* renamed from: X.190, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass190 extends C19l implements Serializable {
    public static final long serialVersionUID = 1;
    public transient ArrayList A00;
    public transient IdentityHashMap A01;

    public final void A0I(C16d c16d, Object obj) {
        boolean z = false;
        Class<?> cls = obj.getClass();
        JsonSerializer A0B = A0B(null, cls, true);
        C13931Am c13931Am = this._config;
        String str = c13931Am._rootName;
        if (str == null) {
            z = c13931Am.A07(C18x.WRAP_ROOT_VALUE);
            if (z) {
                c16d.A0J();
                c16d.A0Q(this._rootNames.A00(this._config, cls));
            }
        } else if (str.length() != 0) {
            c16d.A0J();
            c16d.A0T(str);
            z = true;
        }
        try {
            A0B.A08(c16d, this, obj);
            if (z) {
                c16d.A0G();
            }
        } catch (IOException e) {
            throw e;
        } catch (Exception e2) {
            String message = e2.getMessage();
            if (message == null) {
                message = AnonymousClass002.A07("[no message for ", AnonymousClass000.A0C(e2), "]");
            }
            throw new AnonymousClass138(message, e2);
        }
    }

    public final AnonymousClass190 A0H(C13931Am c13931Am, C18j c18j) {
        return this instanceof C17F ? new C17F(c13931Am, this, c18j) : new C132112u(c13931Am, this, c18j);
    }

    public AnonymousClass190(C13931Am c13931Am, C19l c19l, C18j c18j) {
        super(c13931Am, c19l, c18j);
    }

    public AnonymousClass190() {
    }
}
