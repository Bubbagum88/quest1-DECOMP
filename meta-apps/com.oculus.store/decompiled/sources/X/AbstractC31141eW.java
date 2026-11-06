package X;

import java.io.Serializable;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import kotlin.coroutines.jvm.internal.DebugMetadata;

/* renamed from: X.1eW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC31141eW implements InterfaceC17170qF<Object>, C1e7, Serializable {
    public final InterfaceC17170qF<Object> completion;

    public AbstractC31141eW(InterfaceC17170qF<Object> interfaceC17170qF) {
        this.completion = interfaceC17170qF;
    }

    public static Object A01(Object obj, Object obj2, AbstractC31141eW abstractC31141eW) {
        return ((AbstractC31141eW) abstractC31141eW.A03(obj2, (InterfaceC17170qF) obj)).A02(C2RN.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:1481:0x241a, code lost:
    
        if (r2 < 0) goto L1490;
     */
    /* JADX WARN: Code restructure failed: missing block: B:1482:0x241c, code lost:
    
        r3 = r2 + 16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:1483:0x2421, code lost:
    
        if ((r3 + 4) > r4) goto L1490;
     */
    /* JADX WARN: Code restructure failed: missing block: B:1484:0x2423, code lost:
    
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:1485:0x2425, code lost:
    
        if (r2 == r3) goto L1744;
     */
    /* JADX WARN: Code restructure failed: missing block: B:1487:0x242a, code lost:
    
        r1 = (r1 << 8) | (r14[r3 + r5] & 255);
        r5 = r5 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:1488:0x2435, code lost:
    
        if (r5 < 4) goto L1748;
     */
    /* JADX WARN: Code restructure failed: missing block: B:1489:0x2437, code lost:
    
        r23 = java.lang.Integer.valueOf(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:242:0x04ac, code lost:
    
        if (r1 == r3) goto L243;
     */
    /* JADX WARN: Code restructure failed: missing block: B:347:0x07b1, code lost:
    
        if (((java.lang.Boolean) r1).booleanValue() != false) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:348:0x07b3, code lost:
    
        r0 = ((X.C1i7) r4.A04).A03();
        r0.A03.A07(r0.A08, r0.A07);
     */
    /* JADX WARN: Code restructure failed: missing block: B:349:0x07c4, code lost:
    
        return r6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:380:0x085e, code lost:
    
        if (((java.lang.Boolean) r1).booleanValue() != false) goto L10;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 10, insn: 0x251a: IPUT (r10 I:java.lang.Object), (r8 I:com.facebook.react.panelapp.stereoheifimageview.ReactStereoHeifImageView$setSource$1) A[Catch: all -> 0x253d] com.facebook.react.panelapp.stereoheifimageview.ReactStereoHeifImageView$setSource$1.L$1 java.lang.Object, block:B:1532:0x24fb */
    /* JADX WARN: Not initialized variable reg: 10, insn: 0x253e: IGET (r0 I:boolean) = (r10 I:X.0Cy) X.0Cy.element boolean, block:B:1543:0x253e */
    /* JADX WARN: Not initialized variable reg: 7, insn: 0x2518: IPUT (r7 I:java.lang.Object), (r8 I:com.facebook.react.panelapp.stereoheifimageview.ReactStereoHeifImageView$setSource$1) A[Catch: all -> 0x253d] com.facebook.react.panelapp.stereoheifimageview.ReactStereoHeifImageView$setSource$1.L$0 java.lang.Object, block:B:1532:0x24fb */
    /* JADX WARN: Not initialized variable reg: 7, insn: 0x2542: IGET (r0 I:T) = (r7 I:X.0bo) X.0bo.element java.lang.Object, block:B:1545:0x2542 */
    /* JADX WARN: Removed duplicated region for block: B:1021:0x18b8 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:1032:0x18fe A[LOOP:2: B:1030:0x18f8->B:1032:0x18fe, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:1045:0x1997  */
    /* JADX WARN: Removed duplicated region for block: B:1128:0x1c06 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:1151:0x1c75 A[Catch: Exception -> 0x1cdc, CancellationException -> 0x1d29, all -> 0x1d2b, PHI: r12
  0x1c75: PHI (r12v12 int) = (r12v11 int), (r12v13 int) binds: [B:1147:0x1c69, B:1149:0x1c6c] A[DONT_GENERATE, DONT_INLINE], TryCatch #12 {Exception -> 0x1cdc, blocks: (B:1134:0x1c2f, B:1136:0x1c40, B:1139:0x1c51, B:1143:0x1c5d, B:1146:0x1c66, B:1150:0x1c6e, B:1151:0x1c75, B:1153:0x1c82, B:1155:0x1c8a, B:1156:0x1c93, B:1158:0x1ca6, B:1160:0x1cae, B:1162:0x1cb4, B:1169:0x1cd0, B:1170:0x1cd7, B:1168:0x1ccb), top: B:1663:0x1c2f, outer: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:1156:0x1c93 A[Catch: Exception -> 0x1cdc, CancellationException -> 0x1d29, all -> 0x1d2b, TryCatch #12 {Exception -> 0x1cdc, blocks: (B:1134:0x1c2f, B:1136:0x1c40, B:1139:0x1c51, B:1143:0x1c5d, B:1146:0x1c66, B:1150:0x1c6e, B:1151:0x1c75, B:1153:0x1c82, B:1155:0x1c8a, B:1156:0x1c93, B:1158:0x1ca6, B:1160:0x1cae, B:1162:0x1cb4, B:1169:0x1cd0, B:1170:0x1cd7, B:1168:0x1ccb), top: B:1663:0x1c2f, outer: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:1176:0x1d01 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:1241:0x1e98 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:1259:0x1ef4 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:1262:0x1f19 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:1340:0x2106 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:1391:0x2228  */
    /* JADX WARN: Removed duplicated region for block: B:1415:0x22b8 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:1416:0x22b9  */
    /* JADX WARN: Removed duplicated region for block: B:1712:0x10d7 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:1752:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:1753:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:1761:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:224:0x0445 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:264:0x051f A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:284:0x05a4 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:31:0x006a  */
    /* JADX WARN: Removed duplicated region for block: B:330:0x0760 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:358:0x07f8 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:365:0x081b  */
    /* JADX WARN: Removed duplicated region for block: B:371:0x083d  */
    /* JADX WARN: Removed duplicated region for block: B:390:0x0895 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:397:0x08b8  */
    /* JADX WARN: Removed duplicated region for block: B:403:0x08da  */
    /* JADX WARN: Removed duplicated region for block: B:423:0x0933 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:487:0x0b14 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:495:0x0b2f  */
    /* JADX WARN: Removed duplicated region for block: B:519:0x0b98 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:584:0x0cc6  */
    /* JADX WARN: Removed duplicated region for block: B:587:0x0ccd  */
    /* JADX WARN: Removed duplicated region for block: B:591:0x0ce8  */
    /* JADX WARN: Removed duplicated region for block: B:619:0x0d88  */
    /* JADX WARN: Removed duplicated region for block: B:740:0x10a7  */
    /* JADX WARN: Removed duplicated region for block: B:758:0x1122  */
    /* JADX WARN: Removed duplicated region for block: B:783:0x11ad A[PHI: r2 r3 r4
  0x11ad: PHI (r2v258 int) = (r2v257 int), (r2v261 int) binds: [B:780:0x119a, B:782:0x119d] A[DONT_GENERATE, DONT_INLINE]
  0x11ad: PHI (r3v171 ??) = (r3v177 ??), (r3v178 ??) binds: [B:780:0x119a, B:782:0x119d] A[DONT_GENERATE, DONT_INLINE]
  0x11ad: PHI (r4v142 int) = (r4v141 int), (r4v145 int) binds: [B:780:0x119a, B:782:0x119d] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:785:0x11b5  */
    /* JADX WARN: Removed duplicated region for block: B:792:0x11d5  */
    /* JADX WARN: Type inference failed for: r0v1248, types: [T, java.lang.Object, java.lang.String[]] */
    /* JADX WARN: Type inference failed for: r0v1271, types: [T] */
    /* JADX WARN: Type inference failed for: r0v1272 */
    /* JADX WARN: Type inference failed for: r0v1282, types: [T] */
    /* JADX WARN: Type inference failed for: r0v1283 */
    /* JADX WARN: Type inference failed for: r0v1293 */
    /* JADX WARN: Type inference failed for: r0v1294 */
    /* JADX WARN: Type inference failed for: r0v1295 */
    /* JADX WARN: Type inference failed for: r0v1296 */
    /* JADX WARN: Type inference failed for: r0v1297 */
    /* JADX WARN: Type inference failed for: r0v1298 */
    /* JADX WARN: Type inference failed for: r0v1299 */
    /* JADX WARN: Type inference failed for: r0v1300 */
    /* JADX WARN: Type inference failed for: r0v158, types: [T, X.0hc] */
    /* JADX WARN: Type inference failed for: r0v211, types: [T, X.0hc] */
    /* JADX WARN: Type inference failed for: r0v343, types: [T, X.0q4] */
    /* JADX WARN: Type inference failed for: r0v751, types: [T, java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v770, types: [T, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r0v862, types: [int] */
    /* JADX WARN: Type inference failed for: r0v864, types: [X.0oa] */
    /* JADX WARN: Type inference failed for: r0v868, types: [X.0oa] */
    /* JADX WARN: Type inference failed for: r0v908, types: [T, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r10v45 */
    /* JADX WARN: Type inference failed for: r10v46 */
    /* JADX WARN: Type inference failed for: r10v47 */
    /* JADX WARN: Type inference failed for: r10v48 */
    /* JADX WARN: Type inference failed for: r10v7, types: [X.0Cy] */
    /* JADX WARN: Type inference failed for: r10v8, types: [X.0Cy] */
    /* JADX WARN: Type inference failed for: r2v0 */
    /* JADX WARN: Type inference failed for: r2v172, types: [java.lang.AutoCloseable] */
    /* JADX WARN: Type inference failed for: r2v173 */
    /* JADX WARN: Type inference failed for: r2v176 */
    /* JADX WARN: Type inference failed for: r2v262 */
    /* JADX WARN: Type inference failed for: r2v263 */
    /* JADX WARN: Type inference failed for: r3v171, types: [T, X.0hf, java.lang.Object, java.util.Collection] */
    /* JADX WARN: Type inference failed for: r3v177 */
    /* JADX WARN: Type inference failed for: r3v178 */
    /* JADX WARN: Type inference failed for: r5v12, types: [T, java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r7v7, types: [X.0bo] */
    /* JADX WARN: Type inference failed for: r7v70 */
    /* JADX WARN: Type inference failed for: r7v71 */
    /* JADX WARN: Type inference failed for: r7v72 */
    /* JADX WARN: Type inference failed for: r7v73 */
    /* JADX WARN: Type inference failed for: r7v8, types: [X.0bo] */
    /* JADX WARN: Type inference failed for: r9v64, types: [T, java.lang.Object, java.util.AbstractCollection] */
    /* JADX WARN: Type inference failed for: r9v68 */
    /* JADX WARN: Type inference failed for: r9v69 */
    /* JADX WARN: Type inference failed for: r9v70 */
    /* JADX WARN: Type inference failed for: r9v8, types: [com.oculus.presence.realtimeinfra.IStream] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:32:0x0071 -> B:28:0x0060). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Object A02(java.lang.Object r29) throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 10430
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC31141eW.A02(java.lang.Object):java.lang.Object");
    }

    public InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        throw new UnsupportedOperationException("create(Any?;Continuation) has not been overridden");
    }

    public void A04() {
    }

    @Override // X.C1e7
    public final C1e7 A61() {
        InterfaceC17170qF<? super C2RN> interfaceC17170qF = this instanceof C31891fu ? ((C31891fu) this).completion_ : this.completion;
        if (interfaceC17170qF instanceof C1e7) {
            return (C1e7) interfaceC17170qF;
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC17170qF
    public final void AKw(Object obj) {
        InterfaceC17170qF interfaceC17170qF = this;
        while (true) {
            AbstractC31141eW abstractC31141eW = (AbstractC31141eW) interfaceC17170qF;
            InterfaceC17170qF interfaceC17170qF2 = abstractC31141eW.completion;
            C12060fs.A0O(interfaceC17170qF2);
            try {
                obj = abstractC31141eW.A02(obj);
                if (obj == EnumC11810fP.A02) {
                    return;
                }
            } catch (Throwable th) {
                obj = new C15940ni(th);
            }
            abstractC31141eW.A04();
            if (!(interfaceC17170qF2 instanceof AbstractC31141eW)) {
                interfaceC17170qF2.AKw(obj);
                return;
            }
            interfaceC17170qF = interfaceC17170qF2;
        }
    }

    public String toString() throws IllegalAccessException, NoSuchFieldException, SecurityException, IllegalArgumentException {
        Object stackTraceElement;
        int i;
        Method method;
        Object objA0c;
        Method method2;
        Object objA0c2;
        Integer num;
        StringBuilder sbA0o = AnonymousClass000.A0o("Continuation at ");
        if (this instanceof C31891fu) {
            stackTraceElement = null;
        } else {
            Class<?> cls = getClass();
            DebugMetadata debugMetadata = (DebugMetadata) cls.getAnnotation(DebugMetadata.class);
            stackTraceElement = null;
            if (debugMetadata != null && debugMetadata.v() >= 1) {
                int iIntValue = 0;
                try {
                    Field declaredField = cls.getDeclaredField("label");
                    declaredField.setAccessible(true);
                    Object obj = declaredField.get(this);
                    if ((obj instanceof Integer) && (num = (Integer) obj) != null) {
                        iIntValue = num.intValue();
                    }
                    i = iIntValue - 1;
                } catch (Exception unused) {
                    i = -1;
                }
                int i2 = i < 0 ? -1 : debugMetadata.l()[i];
                C31161eZ c31161eZ = AbstractC31151eY.A00;
                if (c31161eZ == null) {
                    try {
                        c31161eZ = new C31161eZ(Class.class.getDeclaredMethod("getModule", new Class[0]), cls.getClassLoader().loadClass("java.lang.Module").getDeclaredMethod("getDescriptor", new Class[0]), cls.getClassLoader().loadClass("java.lang.module.ModuleDescriptor").getDeclaredMethod("name", new Class[0]));
                        AbstractC31151eY.A00 = c31161eZ;
                    } catch (Exception unused2) {
                        c31161eZ = AbstractC31151eY.A01;
                        AbstractC31151eY.A00 = c31161eZ;
                    }
                }
                String str = null;
                if (c31161eZ != AbstractC31151eY.A01 && (method = c31161eZ.A01) != null && (objA0c = AnonymousClass000.A0c(cls, method)) != null && (method2 = c31161eZ.A00) != null && (objA0c2 = AnonymousClass000.A0c(objA0c, method2)) != null) {
                    Method method3 = c31161eZ.A02;
                    Object objA0c3 = method3 != null ? AnonymousClass000.A0c(objA0c2, method3) : null;
                    if (objA0c3 instanceof String) {
                        str = (String) objA0c3;
                    }
                }
                stackTraceElement = new StackTraceElement(str == null ? debugMetadata.c() : AbstractC10410d4.A0I(str, debugMetadata.c(), '/'), debugMetadata.m(), debugMetadata.f(), i2);
            }
        }
        if (stackTraceElement == null) {
            stackTraceElement = AnonymousClass002.A0k(this);
        }
        return AnonymousClass001.A0f(stackTraceElement, sbA0o);
    }
}
