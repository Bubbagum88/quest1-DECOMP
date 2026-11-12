package X;

import java.lang.reflect.Constructor;
import java.lang.reflect.Method;

/* renamed from: X.1ax, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29151ax {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /* JADX WARN: Removed duplicated region for block: B:171:0x01e2 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:175:0x01eb A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:179:0x01f4 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:183:0x01fd A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:200:0x022b A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:204:0x0234 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:244:0x029f A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:249:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0020 A[ORIG_RETURN, RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.String A00(java.lang.String r9) {
        /*
            Method dump skipped, instructions count: 916
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29151ax.A00(java.lang.String):java.lang.String");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /* JADX WARN: Removed duplicated region for block: B:153:0x01ba A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:157:0x01c3 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:161:0x01cc A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:165:0x01d5 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:176:0x01f2 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:180:0x01fb A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:193:0x021d A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:217:0x025d A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:222:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0022 A[ORIG_RETURN, RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.String A01(java.lang.String r10) {
        /*
            Method dump skipped, instructions count: 848
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29151ax.A01(java.lang.String):java.lang.String");
    }

    public final String A02(Class<?> cls) {
        String strA00;
        C12060fs.A0P(cls, 0);
        if (cls.isAnonymousClass() || cls.isLocalClass()) {
            return null;
        }
        if (cls.isArray()) {
            Class<?> componentType = cls.getComponentType();
            return (!componentType.isPrimitive() || (strA00 = A00(componentType.getName())) == null) ? "kotlin.Array" : AbstractC10410d4.A0G(strA00, "Array");
        }
        String strA002 = A00(cls.getName());
        return strA002 == null ? cls.getCanonicalName() : strA002;
    }

    public final String A03(Class<?> cls) {
        String strA01;
        String strA07;
        C12060fs.A0P(cls, 0);
        if (cls.isAnonymousClass()) {
            return null;
        }
        if (!cls.isLocalClass()) {
            if (cls.isArray()) {
                Class<?> componentType = cls.getComponentType();
                return (!componentType.isPrimitive() || (strA01 = A01(componentType.getName())) == null) ? "Array" : AbstractC10410d4.A0G(strA01, "Array");
            }
            String strA012 = A01(cls.getName());
            return strA012 == null ? cls.getSimpleName() : strA012;
        }
        String simpleName = cls.getSimpleName();
        Method enclosingMethod = cls.getEnclosingMethod();
        if (enclosingMethod != null && (strA07 = AbstractC11310eY.A07(simpleName, AbstractC10410d4.A0B(enclosingMethod.getName(), '$'), simpleName)) != null) {
            return strA07;
        }
        Constructor<?> enclosingConstructor = cls.getEnclosingConstructor();
        if (enclosingConstructor != null) {
            return AbstractC11310eY.A07(simpleName, AbstractC10410d4.A0B(enclosingConstructor.getName(), '$'), simpleName);
        }
        int iA01 = AbstractC11310eY.A01(simpleName, '$', 0);
        return iA01 != -1 ? simpleName.substring(iA01 + 1, simpleName.length()) : simpleName;
    }
}
