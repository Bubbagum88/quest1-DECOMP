package androidx.room;

import X.AbstractC10410d4;
import X.AbstractC30911e2;
import X.AbstractC33991jm;
import X.AbstractC35571mU;
import X.C008403u;
import X.C03970Gw;
import X.C0AP;
import X.C12060fs;
import X.C12230gM;
import X.C17090q7;
import X.C1Hd;
import X.C1VU;
import X.C1i7;
import X.C223712k;
import X.C2O1;
import X.C2RN;
import X.C34011jq;
import X.C35581mV;
import X.EnumC11810fP;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import X.InterfaceC34111k4;
import java.util.LinkedHashMap;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public final class TriggerBasedInvalidationTracker {
    public static final String[] A0B = {"INSERT", "UPDATE", "DELETE"};
    public final C34011jq A01;
    public final ObservedTableVersions A02;
    public final C1i7 A03;
    public final Map<String, Set<String>> A04;
    public final boolean A05;
    public final Map<String, String> A06;
    public final C2O1<Set<Integer>, C2RN> A09;
    public final String[] A0A;
    public final AtomicBoolean A08 = new AtomicBoolean(false);
    public C1Hd<Boolean> A00 = new C03970Gw(7);
    public final Map<String, Integer> A07 = new LinkedHashMap();

    /* JADX WARN: Incorrect types in method signature: (LX/1i7;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Ljava/util/Map<Ljava/lang/String;+Ljava/util/Set<Ljava/lang/String;>;>;[Ljava/lang/String;ZLX/2O1<-Ljava/util/Set<Ljava/lang/Integer;>;LX/2RN;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public TriggerBasedInvalidationTracker(C1i7 c1i7, Map map, Map map2, C2O1 c2o1, String[] strArr, boolean z) {
        Locale locale;
        this.A03 = c1i7;
        this.A06 = map;
        this.A04 = map2;
        this.A05 = z;
        this.A09 = c2o1;
        int i = 0;
        String[] strArr2 = new String[7];
        do {
            String str = strArr[i];
            locale = Locale.ROOT;
            String lowerCase = str.toLowerCase(locale);
            this.A07.put(lowerCase, Integer.valueOf(i));
            String str2 = this.A06.get(strArr[i]);
            strArr2[i] = str2 != null ? str2.toLowerCase(locale) : lowerCase;
            i++;
        } while (i < 7);
        this.A0A = strArr2;
        for (Map.Entry<String, String> entry : this.A06.entrySet()) {
            String lowerCase2 = entry.getValue().toLowerCase(locale);
            if (this.A07.containsKey(lowerCase2)) {
                String lowerCase3 = entry.getKey().toLowerCase(locale);
                Map<String, Integer> map3 = this.A07;
                map3.put(lowerCase3, AbstractC33991jm.A05(lowerCase2, map3));
            }
        }
        this.A01 = new C34011jq();
        this.A02 = new ObservedTableVersions();
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x005d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(X.InterfaceC34111k4 r6, androidx.room.TriggerBasedInvalidationTracker r7, X.InterfaceC17170qF r8) {
        /*
            r3 = 3
            boolean r0 = r8 instanceof X.C1F5
            if (r0 == 0) goto L5d
            r5 = r8
            X.1F5 r5 = (X.C1F5) r5
            int r0 = r5.$t
            if (r0 != r3) goto L5d
            int r2 = r5.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L5d
            int r2 = r2 - r1
            r5.A00 = r2
        L17:
            java.lang.Object r4 = r5.A02
            X.0fP r3 = X.EnumC11810fP.A02
            int r1 = r5.A00
            r2 = 2
            r0 = 1
            if (r1 == 0) goto L2b
            if (r1 == r0) goto L40
            if (r1 != r2) goto L63
            java.lang.Object r1 = r5.A01
            X.AbstractC15950nj.A00(r4)
        L2a:
            return r1
        L2b:
            X.AbstractC15950nj.A00(r4)
            X.0AP r1 = new X.0AP
            r1.<init>(r0)
            r5.A01 = r6
            r5.A00 = r0
            java.lang.String r0 = "SELECT * FROM room_table_modification_log WHERE invalidated = 1"
            java.lang.Object r4 = r6.AO7(r0, r5, r1)
            if (r4 != r3) goto L47
            return r3
        L40:
            java.lang.Object r6 = r5.A01
            X.1k4 r6 = (X.InterfaceC34111k4) r6
            X.AbstractC15950nj.A00(r4)
        L47:
            r1 = r4
            java.util.Set r1 = (java.util.Set) r1
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L2a
            r5.A01 = r1
            r5.A00 = r2
            java.lang.String r0 = "UPDATE room_table_modification_log SET invalidated = 0 WHERE invalidated = 1"
            java.lang.Object r0 = A03(r6, r0, r5)
            if (r0 != r3) goto L2a
            return r3
        L5d:
            X.1F5 r5 = new X.1F5
            r5.<init>(r7, r8, r3)
            goto L17
        L63:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.TriggerBasedInvalidationTracker.A00(X.1k4, androidx.room.TriggerBasedInvalidationTracker, X.0qF):java.lang.Object");
    }

    /*  JADX ERROR: JadxOverflowException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxOverflowException: Regions count limit reached
        	at jadx.core.utils.ErrorsCounter.addError(ErrorsCounter.java:59)
        	at jadx.core.utils.ErrorsCounter.error(ErrorsCounter.java:31)
        	at jadx.core.dex.attributes.nodes.NotificationAttrNode.addError(NotificationAttrNode.java:19)
        */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0039  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x006b  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00ca A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00cb  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00ce  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:25:0x00c8 -> B:12:0x0035). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A01(X.InterfaceC34111k4 r12, androidx.room.TriggerBasedInvalidationTracker r13, X.InterfaceC17170qF r14, int r15) {
        /*
            Method dump skipped, instructions count: 221
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.TriggerBasedInvalidationTracker.A01(X.1k4, androidx.room.TriggerBasedInvalidationTracker, X.0qF, int):java.lang.Object");
    }

    /*  JADX ERROR: JadxOverflowException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxOverflowException: Regions count limit reached
        	at jadx.core.utils.ErrorsCounter.addError(ErrorsCounter.java:59)
        	at jadx.core.utils.ErrorsCounter.error(ErrorsCounter.java:31)
        	at jadx.core.dex.attributes.nodes.NotificationAttrNode.addError(NotificationAttrNode.java:19)
        */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0034  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x006d A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x006e  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:17:0x006b -> B:11:0x0030). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A02(X.InterfaceC34111k4 r10, androidx.room.TriggerBasedInvalidationTracker r11, X.InterfaceC17170qF r12, int r13) {
        /*
            boolean r0 = r12 instanceof X.C34051jx
            if (r0 == 0) goto L6e
            r5 = r12
            X.1jx r5 = (X.C34051jx) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L6e
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r1 = r5.result
            X.0fP r6 = X.EnumC11810fP.A02
            int r0 = r5.label
            r4 = 1
            if (r0 == 0) goto L37
            if (r0 != r4) goto L74
            int r9 = r5.I$1
            int r3 = r5.I$0
            java.lang.Object r8 = r5.L$2
            java.lang.String[] r8 = (java.lang.String[]) r8
            java.lang.Object r7 = r5.L$1
            java.lang.String r7 = (java.lang.String) r7
            java.lang.Object r10 = r5.L$0
            X.1k4 r10 = (X.InterfaceC34111k4) r10
            X.AbstractC15950nj.A00(r1)
        L30:
            int r3 = r3 + 1
            if (r3 < r9) goto L42
            X.2RN r6 = X.C2RN.A00
            return r6
        L37:
            X.AbstractC15950nj.A00(r1)
            java.lang.String[] r0 = r11.A0A
            r7 = r0[r13]
            java.lang.String[] r8 = androidx.room.TriggerBasedInvalidationTracker.A0B
            r3 = 0
            r9 = 3
        L42:
            r2 = r8[r3]
            java.lang.String r0 = "room_table_modification_trigger_"
            java.lang.StringBuilder r1 = X.AnonymousClass001.A0r(r0, r7)
            r0 = 95
            r1.append(r0)
            java.lang.String r2 = X.AnonymousClass000.A0i(r2, r1)
            java.lang.String r1 = "DROP TRIGGER IF EXISTS `"
            r0 = 96
            java.lang.String r0 = X.AbstractC10410d4.A0H(r1, r2, r0)
            r5.L$0 = r10
            r5.L$1 = r7
            r5.L$2 = r8
            r5.I$0 = r3
            r5.I$1 = r9
            r5.label = r4
            java.lang.Object r0 = A03(r10, r0, r5)
            if (r0 != r6) goto L30
            return r6
        L6e:
            X.1jx r5 = new X.1jx
            r5.<init>(r11, r12)
            goto L12
        L74:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.TriggerBasedInvalidationTracker.A02(X.1k4, androidx.room.TriggerBasedInvalidationTracker, X.0qF, int):java.lang.Object");
    }

    public static final Object A03(InterfaceC34111k4 interfaceC34111k4, String str, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        Object objAO7 = interfaceC34111k4.AO7(str, interfaceC17170qF, new C0AP(0));
        return objAO7 != EnumC11810fP.A02 ? C2RN.A00 : objAO7;
    }

    /* JADX WARN: Not initialized variable reg: 9, insn: 0x00d9: INVOKE (r9 I:X.1iP) VIRTUAL call: X.1iP.A00():void A[MD:():void (m)], block:B:62:0x00d9 */
    /* JADX WARN: Removed duplicated region for block: B:15:0x002e  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A04(androidx.room.TriggerBasedInvalidationTracker r11, X.InterfaceC17170qF r12) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 227
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.TriggerBasedInvalidationTracker.A04(androidx.room.TriggerBasedInvalidationTracker, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A05(X.InterfaceC17170qF<? super X.C2RN> r8) {
        /*
            r7 = this;
            r3 = 6
            boolean r0 = r8 instanceof X.C1F5
            if (r0 == 0) goto L27
            r6 = r8
            X.1F5 r6 = (X.C1F5) r6
            int r0 = r6.$t
            if (r0 != r3) goto L27
            int r2 = r6.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L27
            int r2 = r2 - r1
            r6.A00 = r2
        L17:
            java.lang.Object r1 = r6.A02
            X.0fP r5 = X.EnumC11810fP.A02
            int r0 = r6.A00
            r4 = 1
            if (r0 == 0) goto L39
            if (r0 != r4) goto L31
            java.lang.Object r2 = r6.A01
            X.1iP r2 = (X.C33271iP) r2
            goto L2d
        L27:
            X.1F5 r6 = new X.1F5
            r6.<init>(r7, r8, r3)
            goto L17
        L2d:
            X.AbstractC15950nj.A00(r1)     // Catch: java.lang.Throwable -> L6a
            goto L62
        L31:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L39:
            X.AbstractC15950nj.A00(r1)
            X.1i7 r3 = r7.A03
            X.1iP r2 = r3.A08
            monitor-enter(r2)
            java.util.concurrent.atomic.AtomicBoolean r0 = r2.A00     // Catch: java.lang.Throwable -> L6f
            boolean r0 = r0.get()     // Catch: java.lang.Throwable -> L6f
            if (r0 == 0) goto L4a
            goto L66
        L4a:
            java.util.concurrent.atomic.AtomicInteger r0 = r2.A01     // Catch: java.lang.Throwable -> L6f
            r0.incrementAndGet()     // Catch: java.lang.Throwable -> L6f
            monitor-exit(r2)
            r0 = 0
            X.12X r1 = new X.12X     // Catch: java.lang.Throwable -> L6a
            r1.<init>(r7, r0)     // Catch: java.lang.Throwable -> L6a
            r6.A01 = r2     // Catch: java.lang.Throwable -> L6a
            r6.A00 = r4     // Catch: java.lang.Throwable -> L6a
            r0 = 0
            java.lang.Object r0 = r3.A04(r6, r1, r0)     // Catch: java.lang.Throwable -> L6a
            if (r0 != r5) goto L62
            return r5
        L62:
            r2.A00()
            goto L67
        L66:
            monitor-exit(r2)
        L67:
            X.2RN r5 = X.C2RN.A00
            return r5
        L6a:
            r0 = move-exception
            r2.A00()
            throw r0
        L6f:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.TriggerBasedInvalidationTracker.A05(X.0qF):java.lang.Object");
    }

    public final C12230gM<String[], int[]> A06(String[] strArr) {
        C35581mV c35581mV = new C35581mV();
        for (String str : strArr) {
            Set<String> set = this.A04.get(str.toLowerCase(Locale.ROOT));
            if (set != null) {
                c35581mV.addAll(set);
            } else {
                c35581mV.add(str);
            }
        }
        String[] strArr2 = (String[]) AbstractC35571mU.A02(c35581mV).toArray(new String[0]);
        int length = strArr2.length;
        int[] iArr = new int[length];
        for (int i = 0; i < length; i++) {
            String str2 = strArr2[i];
            Integer num = this.A07.get(str2.toLowerCase(Locale.ROOT));
            if (num == null) {
                throw new IllegalArgumentException(AbstractC10410d4.A0G("There is no table with name ", str2));
            }
            iArr[i] = num.intValue();
        }
        return new C12230gM<>(strArr2, iArr);
    }

    public final void A07(C1Hd<C2RN> c1Hd, C1Hd<C2RN> c1Hd2) {
        C12060fs.A0P(c1Hd, 0);
        C12060fs.A0P(c1Hd2, 1);
        if (this.A08.compareAndSet(false, true)) {
            c1Hd.ABD();
            InterfaceC11790fN interfaceC11790fN = this.A03.A06;
            if (interfaceC11790fN == null) {
                C12060fs.A0a("coroutineScope");
                throw C008403u.createAndThrow();
            }
            AbstractC30911e2.A01(C1VU.A00, new C17090q7("Room Invalidation Tracker Refresh"), new C223712k(c1Hd2, this, null, 3), interfaceC11790fN);
        }
    }
}
