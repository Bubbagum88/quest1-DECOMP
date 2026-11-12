package kotlin;

import android.content.res.AssetManager;
import android.util.Pair;
import android.util.SparseArray;
import com.facebook.mobileconfig.MobileConfigCxxChangeListener;
import com.facebook.mobileconfig.MobileConfigEmergencyPushChangeListener;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import com.facebook.mobileconfig.MobileConfigUpdateOverridesTableCallback;
import com.facebook.mobileconfig.impl.MobileConfigApi2Logger;
import com.oculus.appmanager.downloader.progress.OculusDownloadProgressTracker;
import com.oculus.ocms.library.service.BinaryCheckUpdateIntentService;
import java.io.File;
import java.nio.ByteBuffer;
import java.util.Collections;
import java.util.HashSet;
import java.util.Random;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReferenceArray;
import javax.annotation.Nullable;

/* renamed from: X.1Fk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05061Fk implements C16c, MobileConfigCxxChangeListener, MobileConfigEmergencyPushChangeListener, C0F1 {
    public InterfaceC01810Pe A00;
    public final int A01;

    @Nullable
    public final AssetManager A02;

    @Nullable
    public final C0PS A03;
    public final C16V A04;
    public final C15n A05;

    @Nullable
    public final File A06;
    public final C1Fq A0A;
    public final C1Fq A0B;
    public final C16a A0C;

    @Nullable
    public volatile InterfaceC03370bJ<C0Im> A0G;

    @Nullable
    public volatile C0UT A0H;
    public volatile AtomicReferenceArray<C0UT> A0I;

    @Nullable
    public volatile InterfaceC03370bJ<MobileConfigApi2Logger> A0J;
    public final AtomicBoolean A09 = new AtomicBoolean(false);
    public final AtomicBoolean A07 = new AtomicBoolean(true);
    public final AtomicBoolean A0F = new AtomicBoolean(false);
    public final AtomicBoolean A08 = new AtomicBoolean(false);
    public final Set<C0UT> A0E = C04780kz.A11();
    public final Random A0D = new Random();

    public final synchronized void A0A(C0PN c0pn) {
        Set<Pair> setUnmodifiableSet;
        Set<C1G4> setUnmodifiableSet2;
        C15n c15n = this.A05;
        synchronized (c15n) {
            try {
                C0PN c0pn2 = c15n.A01;
                c15n.A01 = c0pn;
                c15n.A00 = this;
                if ((c0pn2 instanceof C05071Fm) && (c15n.A01 instanceof MobileConfigManagerHolderImpl)) {
                    C05071Fm c05071Fm = (C05071Fm) c0pn2;
                    Set<Pair<Long, C0PY>> set = c05071Fm.A05;
                    synchronized (set) {
                        try {
                            setUnmodifiableSet = Collections.unmodifiableSet(new HashSet(set));
                        } finally {
                        }
                    }
                    if (setUnmodifiableSet != null) {
                        AbstractC05081Fn abstractC05081Fn = (AbstractC05081Fn) A07(0);
                        for (Pair pair : setUnmodifiableSet) {
                            abstractC05081Fn.A06((C0PY) pair.second, ((Long) pair.first).longValue());
                        }
                    }
                    Set<C1G4> set2 = c05071Fm.A04;
                    synchronized (set2) {
                        try {
                            setUnmodifiableSet2 = Collections.unmodifiableSet(new HashSet(set2));
                        } finally {
                        }
                    }
                    for (C1G4 c1g4 : setUnmodifiableSet2) {
                        c0pn.logExposure(c1g4.A01, c1g4.A00, c1g4.A02);
                    }
                    C0LP.A04(C15n.class, Boolean.valueOf(c0pn.isValid()), "Updated managerHolder (java -> cpp): %s");
                } else {
                    C0LP.A04(C15n.class, Boolean.valueOf(c0pn.isValid()), "Updated managerHolder: %s");
                }
            } catch (Throwable th) {
                throw th;
            }
        }
        if (c0pn instanceof MobileConfigManagerHolderImpl) {
            MobileConfigManagerHolderImpl mobileConfigManagerHolderImpl = (MobileConfigManagerHolderImpl) c0pn;
            mobileConfigManagerHolderImpl.mOverridesTableCallback = new MobileConfigUpdateOverridesTableCallback() { // from class: X.1Fv
                /* JADX WARN: Removed duplicated region for block: B:144:0x02f1 A[Catch: IOException -> 0x0311, all -> 0x0326, DONT_GENERATE, TryCatch #3 {IOException -> 0x0311, blocks: (B:8:0x0036, B:13:0x005d, B:140:0x02e7, B:142:0x02eb, B:144:0x02f1, B:146:0x02f5, B:148:0x02fb, B:150:0x02ff, B:153:0x0306, B:154:0x0308, B:113:0x02b3, B:116:0x02b8, B:122:0x02c0, B:124:0x02c4, B:126:0x02ca, B:128:0x02ce, B:130:0x02d4, B:132:0x02d8, B:135:0x02df, B:136:0x02e1, B:137:0x02e2, B:157:0x0310), top: B:171:0x0036, outer: #2 }] */
                @Override // com.facebook.mobileconfig.MobileConfigUpdateOverridesTableCallback
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void onOverridesFileUpdated() {
                    /*
                        Method dump skipped, instructions count: 809
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: kotlin.C05101Fv.onOverridesFileUpdated():void");
                }
            };
            C0LP.A0C(A03(this.A01), mobileConfigManagerHolderImpl.registerConfigChangeListener(this) ? "ok" : "fail", "MobileConfigFactoryImpl", "Registered %s factory change listener: %s");
            mobileConfigManagerHolderImpl.setEpHandler(this);
            C0LP.A0I("MobileConfigFactoryImpl", "Set Java EP Handler");
        }
        this.A00 = c15n.A01.getOrCreateOverridesTable();
        C05111Fw.A0A = A02(this).exists();
    }

    @Override // kotlin.C0UT
    public final long A36(C0Pd c0Pd, long j, long j2) {
        boolean z;
        long jA36 = j2;
        C0Pd c0PdA00 = c0Pd;
        if (this.A0D.nextInt(200000) == 0) {
            z = true;
            c0PdA00 = C0Pd.A00(c0Pd);
            c0PdA00.A01 = true;
        } else {
            z = false;
        }
        if (A06(j) && A05(2, j)) {
            jA36 = A01(c0PdA00, this, j).A36(c0PdA00, j, jA36);
        }
        if (z) {
            this.A05.syncFetchReason();
        }
        return jA36;
    }

    @Override // kotlin.C0UT
    public final long A37(C0Pd c0Pd, long j) {
        return A36(c0Pd, j, C1GC.A00(j));
    }

    @Override // kotlin.C16c
    public final synchronized C0PN A38() {
        return this.A05;
    }

    public static C0UT A01(C0Pd c0Pd, C05061Fk c05061Fk, long j) {
        int i = (int) ((j >>> 32) & 65535);
        return c0Pd.A00 ? c05061Fk.A00(i) : c05061Fk.A07(i);
    }

    public static File A02(C05061Fk c05061Fk) {
        String dataDirPath = c05061Fk.A05.A01.getDataDirPath();
        if (dataDirPath == null || dataDirPath.isEmpty()) {
            File file = c05061Fk.A06;
            dataDirPath = file == null ? null : file.getPath();
        }
        return C04790l0.A0c(new File(dataDirPath, C1R6.NAME), "mc_overrides.json");
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0029  */
    /* JADX WARN: Removed duplicated region for block: B:17:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A04() {
        /*
            r3 = this;
            int r1 = r3.A01
            r0 = 2
            if (r1 != r0) goto L27
            X.0PS r0 = r3.A03
            java.lang.String r2 = ""
            if (r0 == 0) goto L29
            com.oculus.mobileconfig.init.MobileConfigInitModule$1 r0 = (com.oculus.mobileconfig.init.MobileConfigInitModule.AnonymousClass1) r0
            int r1 = kotlin.C0xV.A01
            android.content.Context r0 = r0.val$context
            java.lang.Object r0 = kotlin.C04780kz.A0k(r0, r1)
            com.oculus.auth.credentials.Credentials r0 = (com.oculus.auth.credentials.Credentials) r0
            if (r0 == 0) goto L29
            java.lang.String r0 = r0.mUserId
            if (r0 != 0) goto L1e
            r0 = r2
        L1e:
            if (r0 == 0) goto L29
        L20:
            boolean r0 = r2.equals(r0)
            r1 = 1
            if (r0 != 0) goto L28
        L27:
            r1 = 0
        L28:
            return r1
        L29:
            r0 = r2
            goto L20
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05061Fk.A04():boolean");
    }

    private boolean A05(int i, long j) {
        if (i == C04780kz.A02(48, j)) {
            return true;
        }
        C0LP.A0K("MobileConfigFactoryImpl", AnonymousClass008.A0A("Invalid param type used for config: ", ", param: ", (int) ((j >>> 32) & 65535), (int) ((j >>> 16) & 65535)));
        return false;
    }

    private boolean A06(long j) {
        int i = this.A01;
        int iA02 = C04780kz.A02(54, j);
        if (i == iA02) {
            return true;
        }
        C0LP.A0K("MobileConfigFactoryImpl", AnonymousClass008.A0D(A03(i), " factory used for ", A03(iA02), " param"));
        return false;
    }

    private final C0UT A07(int i) {
        AtomicReferenceArray<C0UT> atomicReferenceArray = this.A0I;
        if (i < 0 || i >= atomicReferenceArray.length()) {
            Object[] objArrA1S = C04790l0.A1S();
            AnonymousClass000.A16(objArrA1S, i, 0);
            objArrA1S[1] = A03(this.A01);
            C0LP.A0V("MobileConfigFactoryImpl", "Attempt to read invalid config index(%d) from config caches, unitType: %s", objArrA1S);
            return this.A0B;
        }
        C0UT c0ut = atomicReferenceArray.get(i);
        if (c0ut != null) {
            return c0ut;
        }
        if (A04()) {
            C0LP.A0D(Integer.valueOf(i), "MobileConfigFactoryImpl", "Attempt to read config (index:%d) after logout, see https://fburl.com/bicj8iz0");
            return this.A0A;
        }
        C0UT c0utA00 = A00(i);
        return !atomicReferenceArray.compareAndSet(i, c0ut, c0utA00) ? atomicReferenceArray.get(i) : c0utA00;
    }

    /* JADX WARN: Removed duplicated region for block: B:104:0x017d  */
    /* JADX WARN: Removed duplicated region for block: B:108:0x018d  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x01a2 A[Catch: all -> 0x01db, TRY_ENTER, TryCatch #6 {all -> 0x01db, blocks: (B:111:0x01a2, B:112:0x01ae, B:114:0x01b6, B:116:0x01ba, B:121:0x01c9, B:122:0x01d1, B:124:0x01da, B:46:0x0083, B:48:0x008e, B:50:0x0094, B:52:0x00b4, B:54:0x00bc, B:56:0x00c6, B:58:0x00d3, B:60:0x00db, B:64:0x0101, B:102:0x0176, B:105:0x017f, B:109:0x018e, B:65:0x0105, B:71:0x0123, B:83:0x013b, B:88:0x0145, B:89:0x014c, B:93:0x0154, B:94:0x0157, B:96:0x015d, B:98:0x0166, B:99:0x016a, B:101:0x0174, B:92:0x0151), top: B:140:0x0083, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:112:0x01ae A[Catch: all -> 0x01db, TryCatch #6 {all -> 0x01db, blocks: (B:111:0x01a2, B:112:0x01ae, B:114:0x01b6, B:116:0x01ba, B:121:0x01c9, B:122:0x01d1, B:124:0x01da, B:46:0x0083, B:48:0x008e, B:50:0x0094, B:52:0x00b4, B:54:0x00bc, B:56:0x00c6, B:58:0x00d3, B:60:0x00db, B:64:0x0101, B:102:0x0176, B:105:0x017f, B:109:0x018e, B:65:0x0105, B:71:0x0123, B:83:0x013b, B:88:0x0145, B:89:0x014c, B:93:0x0154, B:94:0x0157, B:96:0x015d, B:98:0x0166, B:99:0x016a, B:101:0x0174, B:92:0x0151), top: B:140:0x0083, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0042  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A08() {
        /*
            Method dump skipped, instructions count: 489
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05061Fk.A08():void");
    }

    @Override // kotlin.C0UT
    public final boolean A2e(long j) {
        return A2f(C0Pd.A04, j);
    }

    @Override // kotlin.C0UT
    public final boolean A2f(C0Pd c0Pd, long j) {
        return A2g(c0Pd, j, AnonymousClass000.A1B((((j >> 61) & 1) > 1L ? 1 : (((j >> 61) & 1) == 1L ? 0 : -1))));
    }

    @Override // kotlin.C0UT
    public final boolean A2g(C0Pd c0Pd, long j, boolean z) {
        boolean z2;
        if (this.A0D.nextInt(200000) == 0) {
            z2 = true;
            c0Pd = C0Pd.A00(c0Pd);
            c0Pd.A01 = true;
        } else {
            z2 = false;
        }
        if (A06(j) && A05(1, j)) {
            z = A01(c0Pd, this, j).A2g(c0Pd, j, z);
        }
        if (z2) {
            this.A05.syncFetchReason();
        }
        return z;
    }

    @Override // kotlin.C0UT
    public final long A34(long j) {
        return A37(C0Pd.A04, j);
    }

    @Override // kotlin.C0UT
    public final String A3U(long j) {
        return A3V(C0Pd.A04, j);
    }

    @Override // kotlin.C0UT
    public final String A3W(C0Pd c0Pd, String str, long j) {
        boolean z;
        int length;
        if (this.A0D.nextInt(200000) == 0) {
            z = true;
            c0Pd = C0Pd.A00(c0Pd);
            c0Pd.A01 = true;
        } else {
            z = false;
        }
        if (A06(j) && A05(3, j)) {
            str = A01(c0Pd, this, j).A3W(c0Pd, str, j);
        }
        if (z) {
            this.A05.syncFetchReason();
            if (str != null && (length = str.length()) > 12) {
                str.substring(0, 5);
                str.substring(length - 5, length);
            }
        }
        return str;
    }

    @Override // com.facebook.mobileconfig.MobileConfigCxxChangeListener
    public final void onConfigChanged(@Nullable String[] strArr) {
        if (strArr == null || strArr.length == 0) {
            return;
        }
        this.A0H = null;
    }

    @Override // com.facebook.mobileconfig.MobileConfigEmergencyPushChangeListener
    public final boolean onEpConfigChanged(@Nullable String[] strArr, @Nullable String[] strArr2) throws NumberFormatException {
        int length;
        int length2;
        int i;
        int i2;
        if (strArr != null && (length = strArr.length) != 0 && strArr2 != null && (length2 = strArr2.length) != 0) {
            SparseArray sparseArray = new SparseArray();
            int i3 = 0;
            while (true) {
                if (i3 >= length) {
                    break;
                }
                String[] strArrSplit = strArr[i3].split(",");
                if (strArrSplit.length == 6) {
                    String str = strArrSplit[0];
                    if (str.matches(OculusDownloadProgressTracker.NUMBER_REGEX) && (i2 = Integer.parseInt(str)) != -1) {
                        String str2 = strArrSplit[1];
                        if (str2.matches(OculusDownloadProgressTracker.NUMBER_REGEX) && Integer.parseInt(str2) > 0) {
                            String str3 = strArrSplit[2];
                            if (str3.matches(OculusDownloadProgressTracker.NUMBER_REGEX) && Integer.parseInt(str3) != -1) {
                                String str4 = strArrSplit[3];
                                boolean z = str4.matches(OculusDownloadProgressTracker.NUMBER_REGEX) && Integer.parseInt(str4) != 0;
                                String str5 = strArrSplit[4];
                                if (z && str5.matches(OculusDownloadProgressTracker.NUMBER_REGEX)) {
                                    Integer.parseInt(str5);
                                }
                                String str6 = strArrSplit[5];
                                if (str6.matches(OculusDownloadProgressTracker.NUMBER_REGEX)) {
                                    Integer.parseInt(str6);
                                }
                                sparseArray.put(i2, new C05091Fu());
                            }
                        }
                    }
                }
                i3++;
            }
            int i4 = 0;
            do {
                String[] strArrSplit2 = strArr2[i4].split(",");
                String str7 = strArrSplit2[0];
                if (str7.matches(OculusDownloadProgressTracker.NUMBER_REGEX) && (i = Integer.parseInt(str7)) != -1) {
                    HashSet hashSetA11 = C04780kz.A11();
                    for (int i5 = 1; i5 < strArrSplit2.length; i5++) {
                        String str8 = strArrSplit2[i5];
                        if (str8.matches(OculusDownloadProgressTracker.NUMBER_REGEX)) {
                            long j = Long.parseLong(str8);
                            if (j != -1) {
                                hashSetA11.add(Long.valueOf(j));
                            }
                        }
                    }
                    if (sparseArray.indexOfKey(i) >= 0) {
                        ((C05091Fu) sparseArray.get(i)).A00 = hashSetA11;
                    } else {
                        sparseArray.remove(i);
                    }
                }
                i4++;
            } while (i4 < length2);
        }
        return false;
    }

    public C05061Fk(AssetManager assetManager, @Nullable C0PS c0ps, C16V c16v, C15n c15n, C16a c16a, @Nullable File file, @Nullable int i) {
        this.A05 = c15n;
        this.A01 = i;
        this.A06 = file;
        this.A02 = assetManager;
        this.A0C = c16a;
        this.A03 = c0ps;
        this.A04 = c16v;
        InterfaceC01810Pe orCreateOverridesTable = c15n.A01.getOrCreateOverridesTable();
        this.A00 = orCreateOverridesTable;
        C16V c16v2 = this.A04;
        this.A0A = new C1Fq(orCreateOverridesTable, EnumC01830Ph.DEFAULT__ACCESSED_AFTER_MC_DISPOSE, c16v2);
        this.A0B = new C1Fq(orCreateOverridesTable, EnumC01830Ph.DEFAULT__INVALID_CONFIG_PARAM_NAME, c16v2);
        this.A0H = null;
        this.A0I = new AtomicReferenceArray<>(BinaryCheckUpdateIntentService.INSTALL_CHECK_TIME_WINDOW_MS);
    }

    private final C0UT A00(int i) {
        if (A04()) {
            C0LP.A0D(Integer.valueOf(i), "MobileConfigFactoryImpl", "Attempt to read config (index:%d) after logout, see https://fburl.com/bicj8iz0");
            return this.A0A;
        }
        if (!this.A08.get()) {
            A08();
        }
        C0UT c0ut = this.A0H;
        if (c0ut != null) {
            return c0ut;
        }
        synchronized (this) {
            C0UT c0ut2 = this.A0H;
            if (c0ut2 != null) {
                return c0ut2;
            }
            C15n c15n = this.A05;
            C0PP latestHandle = c15n.A01.getLatestHandle();
            ByteBuffer javaByteBuffer = latestHandle != null ? latestHandle.getJavaByteBuffer() : null;
            if (javaByteBuffer == null) {
                C0LP.A0C(A03(this.A01), Boolean.valueOf(AnonymousClass000.A1J(latestHandle)), "MobileConfigFactoryImpl", "No contextV2 from null buffer, probably fresh install/login, unitType: %s, null handleHolder: %b");
            }
            C15n.A00(A38());
            C1Fl c1Fl = new C1Fl(c15n, this.A00, this.A04, javaByteBuffer);
            this.A0H = c1Fl;
            this.A0E.add(c1Fl);
            C0LP.A0A(Boolean.valueOf(AnonymousClass000.A1I(c1Fl.A02)), A03(this.A01), Boolean.valueOf(c1Fl instanceof C1Fr), "MobileConfigFactoryImpl", "Updated cached latest contextV2 - isValid: %s, unitType: %s withTranslationTable: %s");
            return c1Fl;
        }
    }

    public static String A03(int i) {
        switch (i) {
            case 0:
                return "NULL_VALUE";
            case 1:
                return "SESSIONLESS";
            case 2:
                return "SESSIONBASED";
            case 3:
                return "PAGEID";
            case 4:
                return "ADMINID";
            case 5:
            default:
                Object[] objArrA1R = C04790l0.A1R();
                AnonymousClass000.A16(objArrA1R, i, 0);
                throw AnonymousClass000.A0G(String.format("%d is not a MobileConfigUnitType", objArrA1R));
            case 6:
                return "GROUP";
            case 7:
                return "FAMILY_DEVICE_ID";
            case 8:
                return "FRLID";
        }
    }

    public final void A09() {
        boolean zA04 = A04();
        C0LP.A0E(Boolean.valueOf(zA04), "MobileConfigFactoryImpl", "refreshSessionState isLoggedOut: %s");
        synchronized (this) {
            this.A00 = this.A05.A01.getOrCreateOverridesTable();
            this.A0E.clear();
            this.A0I = new AtomicReferenceArray<>(BinaryCheckUpdateIntentService.INSTALL_CHECK_TIME_WINDOW_MS);
            this.A0H = null;
            if (zA04) {
                C04990tm c04990tm = C05000tn.A00;
                if (c04990tm == null) {
                    c04990tm = new C04990tm();
                    C05000tn.A00 = c04990tm;
                }
                synchronized (c04990tm) {
                    c04990tm.A00.clear();
                }
                this.A08.set(false);
                this.A09.set(false);
                this.A07.set(true);
                this.A0F.set(false);
            }
        }
    }

    @Override // kotlin.C0UT
    public final String A3V(C0Pd c0Pd, long j) {
        return A3W(c0Pd, C1GC.A01(j), j);
    }
}
