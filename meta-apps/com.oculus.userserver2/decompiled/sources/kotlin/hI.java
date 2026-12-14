package kotlin;

import com.google.gson.ExclusionStrategy;
import java.lang.reflect.Field;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public final class hI implements j7 {
    public final InterfaceC0275l6 A00;
    public final C0208eM A01;
    public final AbstractC0218eX A02 = AbstractC0218eX.A00;
    public final hJ A03;
    public final ha A04;

    private final boolean A00(Field field, boolean z) {
        String str;
        hJ hJVar = this.A03;
        Class<?> type = field.getType();
        if (!Enum.class.isAssignableFrom(type) && (type.isAnonymousClass() || type.isLocalClass())) {
            return false;
        }
        Iterator<ExclusionStrategy> it = (z ? hJVar.A01 : hJVar.A00).iterator();
        if (it.hasNext()) {
            it.next();
            str = "shouldSkipClass";
        } else {
            if ((136 & field.getModifiers()) != 0 || field.isSynthetic()) {
                return false;
            }
            Class<?> type2 = field.getType();
            if (!Enum.class.isAssignableFrom(type2) && (type2.isAnonymousClass() || type2.isLocalClass())) {
                return false;
            }
            List<ExclusionStrategy> list = z ? hJVar.A01 : hJVar.A00;
            if (list.isEmpty()) {
                return true;
            }
            Iterator<ExclusionStrategy> it2 = list.iterator();
            if (!it2.hasNext()) {
                return true;
            }
            it2.next();
            str = "shouldSkipField";
        }
        throw AnonymousClass00.A0B(str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x00a4, code lost:
    
        if (r22 == null) goto L31;
     */
    /* JADX WARN: Removed duplicated region for block: B:24:0x007b  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00eb A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0046 A[SYNTHETIC] */
    @Override // kotlin.j7
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final <T> kotlin.iw<T> A0r(kotlin.hM r34, kotlin.C0240hs<T> r35) {
        /*
            Method dump skipped, instructions count: 292
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.hI.A0r(X.hM, X.hs):X.iw");
    }

    public hI(InterfaceC0275l6 interfaceC0275l6, C0208eM c0208eM, hJ hJVar, ha haVar) {
        this.A01 = c0208eM;
        this.A00 = interfaceC0275l6;
        this.A03 = hJVar;
        this.A04 = haVar;
    }
}
