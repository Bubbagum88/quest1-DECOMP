package X;

import android.content.Context;
import android.net.Uri;
import androidx.room.TriggerBasedInvalidationTracker;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;

/* renamed from: X.12k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C223712k extends AbstractC29491bX implements C2O2 {
    public final int $t;
    public int A00;
    public Object A01;
    public Object A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C223712k(InterfaceC17170qF interfaceC17170qF, C2O1<? super InterfaceC17170qF<? super R>, ? extends Object> c2o1, InterfaceC17170qF<? super C223712k> interfaceC17170qF2) {
        super(interfaceC17170qF, 2);
        this.$t = interfaceC17170qF2;
        this.A01 = c2o1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 4, insn: 0x0403: INVOKE (r4 I:java.lang.String), (r0 I:java.lang.String), (r1 I:java.lang.Throwable) STATIC call: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int A[MD:(java.lang.String, java.lang.String, java.lang.Throwable):int (c)], block:B:191:0x0401 */
    /* JADX WARN: Removed duplicated region for block: B:115:0x02a3 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:133:0x0306  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x0312  */
    /* JADX WARN: Removed duplicated region for block: B:163:0x038f A[Catch: Exception -> 0x0400, CancellationException -> 0x091e, TryCatch #5 {CancellationException -> 0x091e, blocks: (B:148:0x035a, B:149:0x035d, B:151:0x0361, B:153:0x0367, B:155:0x036b, B:157:0x0371, B:161:0x0387, B:163:0x038f, B:164:0x0398, B:160:0x0384, B:145:0x034e, B:173:0x03bb, B:174:0x03be, B:176:0x03c2, B:178:0x03c8, B:180:0x03cc, B:182:0x03d2, B:186:0x03e8, B:188:0x03f0, B:189:0x03f9, B:185:0x03e5, B:170:0x03af, B:377:0x07fb, B:378:0x07fe, B:380:0x0802, B:382:0x0808, B:384:0x080c, B:386:0x0812, B:390:0x0827, B:392:0x082f, B:393:0x0837, B:389:0x0824, B:374:0x07f0), top: B:467:0x0002 }] */
    /* JADX WARN: Removed duplicated region for block: B:164:0x0398 A[Catch: Exception -> 0x0400, CancellationException -> 0x091e, TRY_LEAVE, TryCatch #5 {CancellationException -> 0x091e, blocks: (B:148:0x035a, B:149:0x035d, B:151:0x0361, B:153:0x0367, B:155:0x036b, B:157:0x0371, B:161:0x0387, B:163:0x038f, B:164:0x0398, B:160:0x0384, B:145:0x034e, B:173:0x03bb, B:174:0x03be, B:176:0x03c2, B:178:0x03c8, B:180:0x03cc, B:182:0x03d2, B:186:0x03e8, B:188:0x03f0, B:189:0x03f9, B:185:0x03e5, B:170:0x03af, B:377:0x07fb, B:378:0x07fe, B:380:0x0802, B:382:0x0808, B:384:0x080c, B:386:0x0812, B:390:0x0827, B:392:0x082f, B:393:0x0837, B:389:0x0824, B:374:0x07f0), top: B:467:0x0002 }] */
    /* JADX WARN: Removed duplicated region for block: B:188:0x03f0 A[Catch: Exception -> 0x0400, CancellationException -> 0x091e, TryCatch #5 {CancellationException -> 0x091e, blocks: (B:148:0x035a, B:149:0x035d, B:151:0x0361, B:153:0x0367, B:155:0x036b, B:157:0x0371, B:161:0x0387, B:163:0x038f, B:164:0x0398, B:160:0x0384, B:145:0x034e, B:173:0x03bb, B:174:0x03be, B:176:0x03c2, B:178:0x03c8, B:180:0x03cc, B:182:0x03d2, B:186:0x03e8, B:188:0x03f0, B:189:0x03f9, B:185:0x03e5, B:170:0x03af, B:377:0x07fb, B:378:0x07fe, B:380:0x0802, B:382:0x0808, B:384:0x080c, B:386:0x0812, B:390:0x0827, B:392:0x082f, B:393:0x0837, B:389:0x0824, B:374:0x07f0), top: B:467:0x0002 }] */
    /* JADX WARN: Removed duplicated region for block: B:189:0x03f9 A[Catch: Exception -> 0x0400, CancellationException -> 0x091e, TRY_LEAVE, TryCatch #5 {CancellationException -> 0x091e, blocks: (B:148:0x035a, B:149:0x035d, B:151:0x0361, B:153:0x0367, B:155:0x036b, B:157:0x0371, B:161:0x0387, B:163:0x038f, B:164:0x0398, B:160:0x0384, B:145:0x034e, B:173:0x03bb, B:174:0x03be, B:176:0x03c2, B:178:0x03c8, B:180:0x03cc, B:182:0x03d2, B:186:0x03e8, B:188:0x03f0, B:189:0x03f9, B:185:0x03e5, B:170:0x03af, B:377:0x07fb, B:378:0x07fe, B:380:0x0802, B:382:0x0808, B:384:0x080c, B:386:0x0812, B:390:0x0827, B:392:0x082f, B:393:0x0837, B:389:0x0824, B:374:0x07f0), top: B:467:0x0002 }] */
    /* JADX WARN: Removed duplicated region for block: B:216:0x0494  */
    /* JADX WARN: Removed duplicated region for block: B:392:0x082f A[Catch: Exception -> 0x083d, CancellationException -> 0x091e, TryCatch #5 {CancellationException -> 0x091e, blocks: (B:148:0x035a, B:149:0x035d, B:151:0x0361, B:153:0x0367, B:155:0x036b, B:157:0x0371, B:161:0x0387, B:163:0x038f, B:164:0x0398, B:160:0x0384, B:145:0x034e, B:173:0x03bb, B:174:0x03be, B:176:0x03c2, B:178:0x03c8, B:180:0x03cc, B:182:0x03d2, B:186:0x03e8, B:188:0x03f0, B:189:0x03f9, B:185:0x03e5, B:170:0x03af, B:377:0x07fb, B:378:0x07fe, B:380:0x0802, B:382:0x0808, B:384:0x080c, B:386:0x0812, B:390:0x0827, B:392:0x082f, B:393:0x0837, B:389:0x0824, B:374:0x07f0), top: B:467:0x0002 }] */
    /* JADX WARN: Removed duplicated region for block: B:393:0x0837 A[Catch: Exception -> 0x083d, CancellationException -> 0x091e, TRY_LEAVE, TryCatch #5 {CancellationException -> 0x091e, blocks: (B:148:0x035a, B:149:0x035d, B:151:0x0361, B:153:0x0367, B:155:0x036b, B:157:0x0371, B:161:0x0387, B:163:0x038f, B:164:0x0398, B:160:0x0384, B:145:0x034e, B:173:0x03bb, B:174:0x03be, B:176:0x03c2, B:178:0x03c8, B:180:0x03cc, B:182:0x03d2, B:186:0x03e8, B:188:0x03f0, B:189:0x03f9, B:185:0x03e5, B:170:0x03af, B:377:0x07fb, B:378:0x07fe, B:380:0x0802, B:382:0x0808, B:384:0x080c, B:386:0x0812, B:390:0x0827, B:392:0x082f, B:393:0x0837, B:389:0x0824, B:374:0x07f0), top: B:467:0x0002 }] */
    /* JADX WARN: Removed duplicated region for block: B:423:0x08dc A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:492:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:493:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x016b A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:79:0x01c1 A[RETURN] */
    /* JADX WARN: Type inference failed for: r0v241, types: [T, java.lang.Boolean] */
    /* JADX WARN: Type inference failed for: r5v11, types: [X.1dz, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r5v12, types: [X.1fc, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r5v13 */
    /* JADX WARN: Type inference failed for: r5v14, types: [java.lang.Object] */
    @Override // X.AbstractC31141eW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A02(java.lang.Object r15) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 2422
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C223712k.A02(java.lang.Object):java.lang.Object");
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        Object obj2;
        int i;
        Object obj3;
        int i2;
        Object obj4;
        Object obj5;
        int i3;
        Object obj6;
        Object obj7;
        int i4;
        switch (this.$t) {
            case 0:
                obj2 = this.A01;
                i = 0;
                C223712k c223712k = new C223712k(interfaceC17170qF, obj2, (InterfaceC17170qF<? super C223712k>) i);
                c223712k.A02 = obj;
                return c223712k;
            case 1:
                obj3 = this.A02;
                i2 = 1;
                C223712k c223712k2 = new C223712k(obj3, (TriggerBasedInvalidationTracker) interfaceC17170qF, (InterfaceC17170qF<? super C223712k>) i2);
                c223712k2.A01 = obj;
                return c223712k2;
            case 2:
                obj3 = this.A02;
                i2 = 2;
                C223712k c223712k22 = new C223712k(obj3, (TriggerBasedInvalidationTracker) interfaceC17170qF, (InterfaceC17170qF<? super C223712k>) i2);
                c223712k22.A01 = obj;
                return c223712k22;
            case 3:
                obj6 = this.A02;
                obj7 = this.A01;
                i4 = 3;
                return new C223712k(obj7, obj6, interfaceC17170qF, i4);
            case 4:
                obj4 = this.A01;
                obj5 = this.A02;
                i3 = 4;
                return new C223712k(obj4, obj5, interfaceC17170qF, i3);
            case 5:
                obj4 = this.A01;
                obj5 = this.A02;
                i3 = 5;
                return new C223712k(obj4, obj5, interfaceC17170qF, i3);
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                obj4 = this.A01;
                obj5 = this.A02;
                i3 = 6;
                return new C223712k(obj4, obj5, interfaceC17170qF, i3);
            case 7:
                obj2 = this.A01;
                i = 7;
                C223712k c223712k3 = new C223712k(interfaceC17170qF, obj2, (InterfaceC17170qF<? super C223712k>) i);
                c223712k3.A02 = obj;
                return c223712k3;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                obj2 = this.A01;
                i = 8;
                C223712k c223712k32 = new C223712k(interfaceC17170qF, obj2, (InterfaceC17170qF<? super C223712k>) i);
                c223712k32.A02 = obj;
                return c223712k32;
            case 9:
                obj2 = this.A01;
                i = 9;
                C223712k c223712k322 = new C223712k(interfaceC17170qF, obj2, (InterfaceC17170qF<? super C223712k>) i);
                c223712k322.A02 = obj;
                return c223712k322;
            case 10:
                obj6 = this.A02;
                obj7 = this.A01;
                i4 = 10;
                return new C223712k(obj7, obj6, interfaceC17170qF, i4);
            case 11:
                obj3 = this.A02;
                i2 = 11;
                C223712k c223712k222 = new C223712k(obj3, (TriggerBasedInvalidationTracker) interfaceC17170qF, (InterfaceC17170qF<? super C223712k>) i2);
                c223712k222.A01 = obj;
                return c223712k222;
            case 12:
                obj6 = this.A02;
                obj7 = this.A01;
                i4 = 12;
                return new C223712k(obj7, obj6, interfaceC17170qF, i4);
            case 13:
                obj6 = this.A02;
                obj7 = this.A01;
                i4 = 13;
                return new C223712k(obj7, obj6, interfaceC17170qF, i4);
            case 14:
                obj6 = this.A02;
                obj7 = this.A01;
                i4 = 14;
                return new C223712k(obj7, obj6, interfaceC17170qF, i4);
            case 15:
                obj6 = this.A02;
                obj7 = this.A01;
                i4 = 15;
                return new C223712k(obj7, obj6, interfaceC17170qF, i4);
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                obj6 = this.A02;
                obj7 = this.A01;
                i4 = 16;
                return new C223712k(obj7, obj6, interfaceC17170qF, i4);
            case 17:
                obj6 = this.A02;
                obj7 = this.A01;
                i4 = 17;
                return new C223712k(obj7, obj6, interfaceC17170qF, i4);
            case 18:
                obj4 = this.A01;
                obj5 = this.A02;
                i3 = 18;
                return new C223712k(obj4, obj5, interfaceC17170qF, i3);
            case 19:
                obj6 = this.A02;
                obj7 = this.A01;
                i4 = 19;
                return new C223712k(obj7, obj6, interfaceC17170qF, i4);
            case 20:
                obj6 = this.A02;
                obj7 = this.A01;
                i4 = 20;
                return new C223712k(obj7, obj6, interfaceC17170qF, i4);
            case 21:
                obj4 = this.A01;
                obj5 = this.A02;
                i3 = 21;
                return new C223712k(obj4, obj5, interfaceC17170qF, i3);
            case 22:
                obj4 = this.A01;
                obj5 = this.A02;
                i3 = 22;
                return new C223712k(obj4, obj5, interfaceC17170qF, i3);
            case 23:
                obj4 = this.A01;
                obj5 = this.A02;
                i3 = 23;
                return new C223712k(obj4, obj5, interfaceC17170qF, i3);
            case 24:
                obj4 = this.A01;
                obj5 = this.A02;
                i3 = 24;
                return new C223712k(obj4, obj5, interfaceC17170qF, i3);
            case 25:
                obj4 = this.A01;
                obj5 = this.A02;
                i3 = 25;
                return new C223712k(obj4, obj5, interfaceC17170qF, i3);
            case 26:
                obj4 = this.A01;
                obj5 = this.A02;
                i3 = 26;
                return new C223712k(obj4, obj5, interfaceC17170qF, i3);
            case 27:
                obj6 = this.A02;
                obj7 = this.A01;
                i4 = 27;
                return new C223712k(obj7, obj6, interfaceC17170qF, i4);
            case 28:
                obj3 = this.A02;
                i2 = 28;
                C223712k c223712k2222 = new C223712k(obj3, (TriggerBasedInvalidationTracker) interfaceC17170qF, (InterfaceC17170qF<? super C223712k>) i2);
                c223712k2222.A01 = obj;
                return c223712k2222;
            case 29:
                obj3 = this.A02;
                i2 = 29;
                C223712k c223712k22222 = new C223712k(obj3, (TriggerBasedInvalidationTracker) interfaceC17170qF, (InterfaceC17170qF<? super C223712k>) i2);
                c223712k22222.A01 = obj;
                return c223712k22222;
            case 30:
                obj6 = this.A02;
                obj7 = this.A01;
                i4 = 30;
                return new C223712k(obj7, obj6, interfaceC17170qF, i4);
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                obj2 = this.A01;
                i = 31;
                C223712k c223712k3222 = new C223712k(interfaceC17170qF, obj2, (InterfaceC17170qF<? super C223712k>) i);
                c223712k3222.A02 = obj;
                return c223712k3222;
            default:
                obj6 = this.A02;
                obj7 = this.A01;
                i4 = 32;
                return new C223712k(obj7, obj6, interfaceC17170qF, i4);
        }
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return ((C223712k) A03(obj, (InterfaceC17170qF) obj2)).A02(C2RN.A00);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C223712k(Object obj, TriggerBasedInvalidationTracker triggerBasedInvalidationTracker, InterfaceC17170qF<? super C223712k> interfaceC17170qF) {
        super(triggerBasedInvalidationTracker, 2);
        this.$t = interfaceC17170qF;
        this.A02 = obj;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C223712k(Object obj, Context context, Uri uri, InterfaceC17170qF<? super C223712k> interfaceC17170qF) {
        super(uri, 2);
        this.$t = interfaceC17170qF;
        this.A01 = obj;
        this.A02 = context;
    }
}
