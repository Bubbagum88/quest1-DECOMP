package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.os.Trace;
import androidx.room.TriggerBasedInvalidationTracker;
import androidx.room.util.DBUtil__DBUtil_androidKt;
import androidx.work.OperationKt;
import androidx.work.impl.UnfinishedWorkListenerKt$maybeLaunchUnfinishedWorkListener$1;
import androidx.work.impl.UnfinishedWorkListenerKt$maybeLaunchUnfinishedWorkListener$2;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.WorkDatabase_Impl;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Executor;

/* renamed from: X.1ha, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32831ha extends AbstractC31591fO {
    public static C32831ha A0B;
    public static C32831ha A0C;
    public static final Object A0D;
    public BroadcastReceiver.PendingResult A00;
    public Context A01;
    public C32401gm A02;
    public C32861hd A03;
    public WorkDatabase A04;
    public C34451kf A05;
    public InterfaceC31411ey A06;
    public List<InterfaceC34251kK> A07;
    public boolean A08 = false;
    public final C31321ep A09;
    public final InterfaceC11790fN A0A;

    static {
        C31661fW.A00("WorkManagerImpl");
        A0D = new Object();
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;LX/1gm;LX/1ey;Landroidx/work/impl/WorkDatabase;Ljava/util/List<LX/1kK;>;LX/1hd;LX/1ep;)V */
    public C32831ha(Context context, final C32401gm c32401gm, C32861hd c32861hd, final WorkDatabase workDatabase, C31321ep c31321ep, InterfaceC31411ey interfaceC31411ey, final List list) {
        C31781fj c31781fj;
        final InterfaceC21110y8 c21270yQ;
        Context applicationContext = context.getApplicationContext();
        if (applicationContext.isDeviceProtectedStorage()) {
            throw new IllegalStateException("Cannot initialize WorkManager in direct boot mode");
        }
        C31661fW c31661fW = new C31661fW();
        synchronized (C31661fW.A00) {
            if (C31661fW.A01 == null) {
                C31661fW.A01 = c31661fW;
            }
        }
        this.A01 = applicationContext;
        this.A06 = interfaceC31411ey;
        this.A04 = workDatabase;
        this.A03 = c32861hd;
        this.A09 = c31321ep;
        this.A02 = c32401gm;
        this.A07 = list;
        C33031hw c33031hw = (C33031hw) interfaceC31411ey;
        InterfaceC11790fN interfaceC11790fN = c33031hw.A05;
        this.A0A = interfaceC11790fN;
        this.A05 = new C34451kf(workDatabase);
        final ExecutorC33121i9 executorC33121i9 = c33031hw.A01;
        c32861hd.A01(new InterfaceC34481ki() { // from class: X.1iq
            @Override // X.InterfaceC34481ki
            public final void AEL(final C34181kD c34181kD, boolean z) {
                Executor executor = executorC33121i9;
                final WorkDatabase workDatabase2 = workDatabase;
                final List list2 = list;
                final C32401gm c32401gm2 = c32401gm;
                executor.execute(new Runnable() { // from class: X.1ht
                    public static final String __redex_internal_original_name = "Schedulers$$ExternalSyntheticLambda2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        WorkDatabase workDatabase3 = workDatabase2;
                        C34181kD c34181kD2 = c34181kD;
                        List list3 = list2;
                        InterfaceC33201iI value = ((WorkDatabase_Impl) workDatabase3).A05.getValue();
                        String str = c34181kD2.A01;
                        if (((Boolean) DBUtil__DBUtil_androidKt.A01(((C33751jE) value).A01, new C47522Qa(str, 15), true, false)).booleanValue()) {
                            return;
                        }
                        Iterator it = list3.iterator();
                        while (it.hasNext()) {
                            ((InterfaceC34251kK) it.next()).A2O(str);
                        }
                        AbstractC32881hf.A00(workDatabase3, list3);
                    }
                });
            }
        });
        InterfaceC31411ey interfaceC31411ey2 = this.A06;
        ((C33031hw) interfaceC31411ey2).A01.execute(new RunnableC32771hQ(applicationContext, this));
        Context context2 = this.A01;
        C12060fs.A0P(interfaceC11790fN, 0);
        C12060fs.A0P(context2, 1);
        if (AbstractC33521ip.A00(context2, c32401gm)) {
            final C1i7 c1i7 = ((C33751jE) ((WorkDatabase_Impl) workDatabase).A05.getValue()).A01;
            final C0AP c0ap = new C0AP(8);
            C33871jT c33871jTA03 = c1i7.A03();
            String[] strArr = (String[]) Arrays.copyOf(new String[]{"workspec"}, 1);
            C12060fs.A0P(strArr, 0);
            TriggerBasedInvalidationTracker triggerBasedInvalidationTracker = c33871jTA03.A03;
            C12230gM<String[], int[]> c12230gMA06 = triggerBasedInvalidationTracker.A06(strArr);
            String[] strArr2 = c12230gMA06.first;
            int[] iArr = c12230gMA06.second;
            C12060fs.A0P(strArr2, 0);
            C12060fs.A0P(iArr, 1);
            InterfaceC21110y8 c33251iN = new C33251iN(new C12C(triggerBasedInvalidationTracker, null, iArr, strArr2, true));
            C33851jR c33851jR = c33871jTA03.A01;
            if (c33851jR != null) {
                InterfaceC21110y8[] interfaceC21110y8Arr = {c33251iN, new C48062Sf(strArr2, 0, c33851jR.A09)};
                AbstractC12430gr abstractC12430gr = AbstractC12430gr.$redex_init_class;
                c33251iN = new C30981eA(C1VU.A00, new C12840hX(interfaceC21110y8Arr), C31781fj.A00, -2);
            }
            Integer num = C1VU.A01;
            if (c33251iN instanceof InterfaceC31131eV) {
                c31781fj = C31781fj.A00;
                c21270yQ = ((InterfaceC31131eV) c33251iN).A59(num, c31781fj, 0);
            } else {
                c31781fj = C31781fj.A00;
                c21270yQ = new C21270yQ(num, c31781fj, c33251iN, 0);
            }
            AbstractC30911e2.A01(C1VU.A00, c31781fj, new AnonymousClass130(new C48062Sf(new UnfinishedWorkListenerKt$maybeLaunchUnfinishedWorkListener$2(context2, null), 2, new C31181eb(AbstractC34361kV.A00, AbstractC34361kV.A01, new C21270yQ(num, c31781fj, new C48062Sf(new UnfinishedWorkListenerKt$maybeLaunchUnfinishedWorkListener$1(null), 1, new InterfaceC21110y8<R>() { // from class: X.1iQ
                @Override // X.InterfaceC21110y8
                public final Object A2g(InterfaceC17170qF interfaceC17170qF, InterfaceC21250yO interfaceC21250yO) {
                    Object objA2g = c21270yQ.A2g(interfaceC17170qF, new C52652gI(c1i7, c0ap, interfaceC21250yO, 0));
                    return objA2g != EnumC11810fP.A02 ? C2RN.A00 : objA2g;
                }
            }), 0))), null, 34), interfaceC11790fN);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static C32831ha A00(Context context) {
        C32831ha c32831haA00;
        Object objInvoke;
        synchronized (A0D) {
            try {
                c32831haA00 = A0C;
                if (c32831haA00 == null) {
                    c32831haA00 = A0B;
                }
                if (c32831haA00 == null) {
                    Context applicationContext = context.getApplicationContext();
                    if (applicationContext instanceof C1DK) {
                        A01(applicationContext, (C32401gm) ((C1D2) ((C1DK) applicationContext)).A00.getValue());
                        c32831haA00 = A00(applicationContext);
                    } else {
                        try {
                            objInvoke = applicationContext.getClass().getMethod("getDelegate", new Class[0]).invoke(applicationContext, new Object[0]);
                        } catch (Exception unused) {
                            objInvoke = null;
                        }
                        if (!(objInvoke instanceof C1DK)) {
                            throw new IllegalStateException("WorkManager is not initialized properly.  You have explicitly disabled WorkManagerInitializer in your manifest, have not manually called WorkManager#initialize at this point, and your Application does not implement Configuration.Provider.");
                        }
                        A01(applicationContext, (C32401gm) ((C1D2) ((C1DK) objInvoke)).A00.getValue());
                        c32831haA00 = A00(applicationContext);
                    }
                }
            } catch (Throwable th) {
                throw th;
            }
        }
        return c32831haA00;
    }

    /* JADX WARN: Code restructure failed: missing block: B:104:0x0415, code lost:
    
        r10[r13] = true;
        r8 = r11.get(r13);
        X.C12060fs.A0P(r8, 1);
        r0.A0A.put(r12, r8);
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x02a7, code lost:
    
        r9[r14] = true;
        r13.put(r11, r12.get(r14));
     */
    /* JADX WARN: Removed duplicated region for block: B:139:0x052e A[Catch: all -> 0x0618, TRY_LEAVE, TryCatch #2 {, blocks: (B:4:0x0003, B:6:0x0007, B:8:0x000b, B:9:0x0012, B:159:0x0616, B:10:0x0013, B:12:0x001b, B:14:0x0047, B:15:0x004f, B:18:0x0116, B:19:0x011a, B:22:0x0121, B:24:0x012b, B:25:0x012f, B:27:0x0135, B:29:0x0149, B:30:0x0156, B:32:0x015a, B:33:0x015f, B:35:0x0171, B:37:0x0175, B:39:0x017b, B:40:0x017d, B:42:0x0181, B:44:0x0185, B:46:0x01d3, B:49:0x01db, B:51:0x01e8, B:52:0x01ee, B:58:0x0207, B:59:0x0220, B:60:0x0228, B:62:0x0242, B:63:0x024c, B:64:0x0287, B:66:0x028d, B:68:0x029b, B:70:0x02a7, B:73:0x02b5, B:74:0x02ce, B:76:0x02d6, B:78:0x02da, B:82:0x02e2, B:83:0x02eb, B:84:0x033c, B:86:0x0342, B:88:0x035a, B:90:0x0362, B:91:0x0364, B:93:0x036e, B:94:0x0372, B:95:0x03d9, B:97:0x03df, B:98:0x03f5, B:100:0x03fb, B:102:0x0409, B:104:0x0415, B:107:0x0428, B:108:0x044b, B:110:0x0453, B:114:0x045d, B:115:0x047b, B:117:0x0483, B:120:0x04be, B:122:0x04c7, B:135:0x051d, B:137:0x0526, B:139:0x052e, B:149:0x057f, B:151:0x0583, B:152:0x0592, B:153:0x05c6, B:155:0x05d2, B:157:0x05e2, B:156:0x05dc, B:124:0x04d2, B:136:0x0522, B:126:0x04db, B:128:0x04ec, B:130:0x04f5, B:132:0x050e, B:134:0x0519, B:61:0x0231, B:57:0x0203, B:142:0x0538, B:144:0x054a, B:146:0x055c, B:147:0x0571, B:148:0x0578, B:55:0x01fd, B:21:0x011f, B:158:0x0614), top: B:168:0x0003, inners: #0, #1, #3, #4, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:149:0x057f A[Catch: all -> 0x0618, TryCatch #2 {, blocks: (B:4:0x0003, B:6:0x0007, B:8:0x000b, B:9:0x0012, B:159:0x0616, B:10:0x0013, B:12:0x001b, B:14:0x0047, B:15:0x004f, B:18:0x0116, B:19:0x011a, B:22:0x0121, B:24:0x012b, B:25:0x012f, B:27:0x0135, B:29:0x0149, B:30:0x0156, B:32:0x015a, B:33:0x015f, B:35:0x0171, B:37:0x0175, B:39:0x017b, B:40:0x017d, B:42:0x0181, B:44:0x0185, B:46:0x01d3, B:49:0x01db, B:51:0x01e8, B:52:0x01ee, B:58:0x0207, B:59:0x0220, B:60:0x0228, B:62:0x0242, B:63:0x024c, B:64:0x0287, B:66:0x028d, B:68:0x029b, B:70:0x02a7, B:73:0x02b5, B:74:0x02ce, B:76:0x02d6, B:78:0x02da, B:82:0x02e2, B:83:0x02eb, B:84:0x033c, B:86:0x0342, B:88:0x035a, B:90:0x0362, B:91:0x0364, B:93:0x036e, B:94:0x0372, B:95:0x03d9, B:97:0x03df, B:98:0x03f5, B:100:0x03fb, B:102:0x0409, B:104:0x0415, B:107:0x0428, B:108:0x044b, B:110:0x0453, B:114:0x045d, B:115:0x047b, B:117:0x0483, B:120:0x04be, B:122:0x04c7, B:135:0x051d, B:137:0x0526, B:139:0x052e, B:149:0x057f, B:151:0x0583, B:152:0x0592, B:153:0x05c6, B:155:0x05d2, B:157:0x05e2, B:156:0x05dc, B:124:0x04d2, B:136:0x0522, B:126:0x04db, B:128:0x04ec, B:130:0x04f5, B:132:0x050e, B:134:0x0519, B:61:0x0231, B:57:0x0203, B:142:0x0538, B:144:0x054a, B:146:0x055c, B:147:0x0571, B:148:0x0578, B:55:0x01fd, B:21:0x011f, B:158:0x0614), top: B:168:0x0003, inners: #0, #1, #3, #4, #5 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(android.content.Context r34, X.C32401gm r35) {
        /*
            Method dump skipped, instructions count: 1563
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C32831ha.A01(android.content.Context, X.1gm):void");
    }

    public final void A03() {
        synchronized (A0D) {
            this.A08 = true;
            BroadcastReceiver.PendingResult pendingResult = this.A00;
            if (pendingResult != null) {
                pendingResult.finish();
                this.A00 = null;
            }
        }
    }

    public final void A04() throws Throwable {
        boolean zA05 = AbstractC19840ve.A05();
        if (zA05) {
            try {
                AbstractC19840ve.A02("ReschedulingWork");
            } finally {
                if (zA05) {
                    Trace.endSection();
                }
            }
        }
        C32781hR.A02(this.A01);
        WorkDatabase workDatabase = this.A04;
        ((Number) DBUtil__DBUtil_androidKt.A01(((C33751jE) ((WorkDatabase_Impl) workDatabase).A05.getValue()).A01, new C0AP(10), false, true)).intValue();
        AbstractC32881hf.A00(workDatabase, this.A07);
    }

    public final void A05(String str) {
        C12060fs.A0P(str, 0);
        InterfaceC32611hA interfaceC32611hA = this.A02.A05;
        String strA0G = AbstractC10410d4.A0G("CancelWorkByName_", str);
        ExecutorC33121i9 executorC33121i9 = ((C33031hw) this.A06).A01;
        C12060fs.A0L(executorC33121i9);
        OperationKt.A00(interfaceC32611hA, strA0G, executorC33121i9, new C2LR(this, str, 0));
    }
}
