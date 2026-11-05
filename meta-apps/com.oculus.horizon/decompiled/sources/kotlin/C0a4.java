package kotlin;

import android.content.Intent;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0a4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0a4 implements C0OH {
    public final String A00;
    public final Intent A01;
    public final C0a1 A02;

    public static C06260lT A00(C0a4 c0a4) {
        C06270lU c06270lU = new C06270lU();
        c06270lU.A01 = ((C0GM) C0MV.A00).A05();
        String str = c0a4.A00;
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException();
        }
        c06270lU.A02.add(str);
        c06270lU.A00 |= 1;
        return c06270lU.A00();
    }

    public C0a4(Intent intent, C0a1 c0a1, @Nullable String str) {
        this.A02 = c0a1;
        this.A01 = intent;
        this.A00 = str == null ? "FBNS_DEFAULT_DOMAIN" : str;
    }

    @Override // kotlin.C0OH
    public final boolean A4V() {
        try {
            A8o();
            return true;
        } catch (C0Nj e) {
            C0Qr.A0J("FBNS_DEFAULT_DOMAIN", "Error verifying signature", e);
            return false;
        }
    }

    @Override // kotlin.C0OH
    public final boolean A4W() {
        try {
            C06260lT.A00(this.A02.A00, this.A01, null, A00(this));
            return true;
        } catch (SecurityException unused) {
            return false;
        }
    }

    @Override // kotlin.C0OH
    public final void A8o() throws C0Nj {
        C06260lT c06260lTA00 = A00(this);
        C02960a8 c02960a8 = new C02960a8();
        try {
            C06260lT.A00(this.A02.A00, this.A01, c02960a8, c06260lTA00);
        } catch (SecurityException e) {
            String message = e.getMessage();
            if (message == null) {
                message = "Cannot trust caller";
            }
            c02960a8.report("TrustedCaller", message, e.getCause());
            C0Nj c0Nj = c02960a8.A00;
            if (c0Nj != null) {
                throw c0Nj;
            }
        }
    }
}
