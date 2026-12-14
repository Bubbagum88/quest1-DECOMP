package X;

import java.util.Random;

/* renamed from: X.04C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04C extends C08G {
    public final C0Ow A00 = new ThreadLocal() { // from class: X.0Ow
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new Random();
        }
    };

    @Override // X.C08G
    public final Random A02() {
        Object obj = get();
        C02940Rv.A03(obj);
        return (Random) obj;
    }
}
