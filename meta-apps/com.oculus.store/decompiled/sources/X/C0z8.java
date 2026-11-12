package X;

import android.os.Build;
import java.util.Set;

/* renamed from: X.0z8, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0z8 implements InterfaceC21730zf {
    public static final Set<C0z8> A02 = AnonymousClass000.A0x();
    public final String A00;
    public final String A01;

    public C0z8(String str, String str2) {
        this.A00 = str;
        this.A01 = str2;
        A02.add(this);
    }

    public boolean A00() {
        if ((this instanceof C21690za) || (this instanceof C21680zZ) || (this instanceof C21670zY)) {
            return true;
        }
        return ((this instanceof C21660zX) || (this instanceof C21650zW)) ? false : true;
    }

    public boolean A01() {
        Set<String> set = AbstractC21350yv.A00;
        String str = this.A01;
        if (set.contains(str)) {
            return true;
        }
        String str2 = Build.TYPE;
        return ("eng".equals(str2) || "userdebug".equals(str2)) && set.contains(AbstractC10410d4.A0G(str, ":dev"));
    }
}
