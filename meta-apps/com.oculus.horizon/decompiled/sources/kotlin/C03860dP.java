package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.graphql.oculus.calls.TessaSurveyRenderingEngineType;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.JvmName;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u001e\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u001a#\u0010\u0006\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u00012\n\u0010\u0007\u001a\u0006\u0012\u0002\b\u00030\bH\u0007¢\u0006\u0004\b\t\u0010\n\u001a5\u0010\u0006\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u00012\n\u0010\u0007\u001a\u0006\u0012\u0002\b\u00030\b2\u0010\u0010\u000b\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0002\u0018\u00010\u0001H\u0007¢\u0006\u0004\b\t\u0010\f\u001a~\u0010\r\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u00012\n\u0010\u0007\u001a\u0006\u0012\u0002\b\u00030\b2\u0014\u0010\u000e\u001a\u0010\u0012\f\u0012\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u00010\u000f2\u001a\u0010\u0010\u001a\u0016\u0012\u0004\u0012\u00020\u0005\u0012\f\u0012\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u00010\u00112(\u0010\u0012\u001a$\u0012\f\u0012\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u0001\u0012\u0004\u0012\u00020\u0005\u0012\f\u0012\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u00010\u0013H\u0082\b¢\u0006\u0002\u0010\u0014\"\u0018\u0010\u0000\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u0001X\u0082\u0004¢\u0006\u0004\n\u0002\u0010\u0003\"\u000e\u0010\u0004\u001a\u00020\u0005X\u0082T¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {TessaSurveyRenderingEngineType.EMPTY, "", "", "[Ljava/lang/Object;", "MAX_SIZE", "", "collectionToArray", "collection", "", "toArray", "(Ljava/util/Collection;)[Ljava/lang/Object;", "a", "(Ljava/util/Collection;[Ljava/lang/Object;)[Ljava/lang/Object;", "toArrayImpl", "empty", "Lkotlin/Function0;", "alloc", "Lkotlin/Function1;", "trim", "Lkotlin/Function2;", "(Ljava/util/Collection;Lkotlin/jvm/functions/Function0;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function2;)[Ljava/lang/Object;", "kotlin-stdlib"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@JvmName(name = "CollectionToArray")
/* renamed from: X.0dP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03860dP {

    @NotNull
    public static final Object[] A00 = new Object[0];

    /* JADX WARN: Removed duplicated region for block: B:26:0x0060  */
    @kotlin.jvm.JvmName(name = "toArray")
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object[] A01(@org.jetbrains.annotations.NotNull java.util.Collection<?> r6, @org.jetbrains.annotations.Nullable java.lang.Object[] r7) {
        /*
            r3 = 0
            int r1 = r6.size()
            r5 = 0
            r2 = 0
            if (r1 == 0) goto L60
            java.util.Iterator r4 = r6.iterator()
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto L60
            int r0 = r7.length
            if (r1 > r0) goto L4e
            r1 = r7
        L17:
            int r3 = r3 + 1
            java.lang.Object r0 = r4.next()
            r1[r2] = r0
            int r2 = r1.length
            boolean r0 = r4.hasNext()
            if (r3 < r2) goto L29
            if (r0 != 0) goto L35
            return r1
        L29:
            if (r0 != 0) goto L4c
            if (r1 == r7) goto L63
            java.lang.Object[] r7 = java.util.Arrays.copyOf(r1, r3)
            kotlin.C03900dT.A03(r7)
            return r7
        L35:
            int r0 = r3 * 3
            int r0 = r0 + 1
            int r2 = r0 >>> 1
            r0 = 2147483645(0x7ffffffd, float:NaN)
            if (r2 > r3) goto L45
            if (r3 >= r0) goto L5a
            r2 = 2147483645(0x7ffffffd, float:NaN)
        L45:
            java.lang.Object[] r1 = java.util.Arrays.copyOf(r1, r2)
            kotlin.C03900dT.A03(r1)
        L4c:
            r2 = r3
            goto L17
        L4e:
            java.lang.Object r1 = kotlin.AnonymousClass000.A0L(r7, r1)
            java.lang.String r0 = "null cannot be cast to non-null type kotlin.Array<kotlin.Any?>"
            kotlin.C03900dT.A08(r1, r0)
            java.lang.Object[] r1 = (java.lang.Object[]) r1
            goto L17
        L5a:
            java.lang.OutOfMemoryError r0 = new java.lang.OutOfMemoryError
            r0.<init>()
            throw r0
        L60:
            int r0 = r7.length
            if (r0 <= 0) goto L66
        L63:
            r7[r3] = r5
            return r7
        L66:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03860dP.A01(java.util.Collection, java.lang.Object[]):java.lang.Object[]");
    }

    @JvmName(name = "toArray")
    @NotNull
    public static final Object[] A00(@NotNull Collection<?> collection) {
        int size = collection.size();
        if (size != 0) {
            Iterator<?> it = collection.iterator();
            if (it.hasNext()) {
                Object[] objArrCopyOf = new Object[size];
                int i = 0;
                while (true) {
                    int i2 = i + 1;
                    objArrCopyOf[i] = it.next();
                    int length = objArrCopyOf.length;
                    boolean zHasNext = it.hasNext();
                    if (i2 >= length) {
                        if (!zHasNext) {
                            return objArrCopyOf;
                        }
                        int i3 = ((i2 * 3) + 1) >>> 1;
                        if (i3 <= i2) {
                            if (i2 >= 2147483645) {
                                throw new OutOfMemoryError();
                            }
                            i3 = 2147483645;
                        }
                        objArrCopyOf = Arrays.copyOf(objArrCopyOf, i3);
                        C03900dT.A03(objArrCopyOf);
                    } else if (!zHasNext) {
                        Object[] objArrCopyOf2 = Arrays.copyOf(objArrCopyOf, i2);
                        C03900dT.A03(objArrCopyOf2);
                        return objArrCopyOf2;
                    }
                    i = i2;
                }
            }
        }
        return A00;
    }
}
