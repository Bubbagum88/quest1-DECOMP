package X;

import X.C0PT;
import android.text.TextUtils;

/* renamed from: X.0PT, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0PT<T extends C0PT<T>> {
    public final int A00;
    public final int A01;
    public final C0SU A02;
    public final C0MG A03;

    public C0PT(C0MG c0mg, int i, int i2) {
        this.A00 = i;
        this.A03 = c0mg;
        this.A01 = i2;
        this.A02 = c0mg.A04[i2];
    }

    public final int A01() {
        return this instanceof C07400Uo ? ((C07400Uo) this).A08 : this instanceof C07430Ur ? ((C07430Ur) this).A00 : this instanceof C0PV ? ((C0PV) this).A01 : ((C07380Um) this).A00;
    }

    public final boolean A02(T t) {
        boolean z;
        boolean z2;
        int i;
        String str;
        int i2;
        if (this instanceof C07400Uo) {
            C07400Uo c07400Uo = (C07400Uo) this;
            C07400Uo c07400Uo2 = (C07400Uo) t;
            if (!c07400Uo.A0A && !AbstractC006402v.A00(((C0PT) c07400Uo).A02.A0b, ((C0PT) c07400Uo2).A02.A0b)) {
                return false;
            }
            if (c07400Uo.A09.A09) {
                return true;
            }
            if (c07400Uo.A0H != c07400Uo2.A0H) {
                return false;
            }
            z = c07400Uo.A0G;
            z2 = c07400Uo2.A0G;
        } else {
            if ((this instanceof C07430Ur) || (this instanceof C0PV)) {
                return false;
            }
            C07380Um c07380Um = (C07380Um) this;
            C07380Um c07380Um2 = (C07380Um) t;
            C07390Un c07390Un = c07380Um.A01;
            if (!c07390Un.A02 && ((i2 = ((C0PT) c07380Um).A02.A06) == -1 || i2 != ((C0PT) c07380Um2).A02.A06)) {
                return false;
            }
            if (!c07390Un.A04 && ((str = ((C0PT) c07380Um).A02.A0b) == null || !TextUtils.equals(str, ((C0PT) c07380Um2).A02.A0b))) {
                return false;
            }
            if (!c07390Un.A05 && ((i = ((C0PT) c07380Um).A02.A0L) == -1 || i != ((C0PT) c07380Um2).A02.A0L)) {
                return false;
            }
            if (c07390Un.A03) {
                return true;
            }
            if (c07380Um.A04 != c07380Um2.A04) {
                return false;
            }
            z = c07380Um.A03;
            z2 = c07380Um2.A03;
        }
        return z == z2;
    }
}
