package kotlin;

import android.util.SparseArray;
import com.facebook.mobileconfig.MobileConfigCxxChangeListener;
import com.facebook.mobileconfig.MobileConfigEmergencyPushChangeListener;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import com.facebook.mobileconfig.MobileConfigUpdateOverridesTableCallback;
import com.facebook.mobileconfig.impl.MobileConfigApi2Logger;
import com.oculus.appmanager.downloader.progress.OculusDownloadProgressTracker;
import java.io.File;
import java.util.HashSet;
import java.util.Random;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReferenceArray;
import javax.annotation.Nullable;
import javax.inject.Provider;

/* renamed from: X.1h3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1h3 implements MobileConfigCxxChangeListener, MobileConfigEmergencyPushChangeListener, InterfaceC08630ra, InterfaceC08580qh {
    public C0Vi A00;
    public final int A01;
    public final C09001ia A02;
    public final C1h5 A03;

    @Nullable
    public final C08981iR A04;
    public final C08891hl A08;
    public final C08891hl A09;
    public final C09031id A0A;

    @Nullable
    public volatile Provider<C0OX> A0E;

    @Nullable
    public volatile C1hk A0F;
    public volatile AtomicReferenceArray<C1hk> A0G;

    @Nullable
    public volatile Provider<MobileConfigApi2Logger> A0H;
    public final AtomicBoolean A07 = new AtomicBoolean(false);
    public final AtomicBoolean A05 = new AtomicBoolean(true);
    public final AtomicBoolean A0D = new AtomicBoolean(false);
    public final AtomicBoolean A06 = new AtomicBoolean(false);
    public final Set<C1hk> A0C = AnonymousClass001.A03();
    public final Random A0B = new Random();

    public final synchronized C1hF A06() {
        return this.A03;
    }

    public final synchronized void A09(C1hF c1hF) {
        C1h5 c1h5 = this.A03;
        synchronized (c1h5) {
            try {
                C1hF c1hF2 = c1h5.A01;
                c1h5.A01 = c1hF;
                c1h5.A00 = this;
                if ((c1hF2 instanceof C1h4) && (c1h5.A01 instanceof MobileConfigManagerHolderImpl)) {
                    throw new NullPointerException("monitor-enter");
                }
                c1hF.isValid();
                if (c1hF instanceof MobileConfigManagerHolderImpl) {
                    MobileConfigManagerHolderImpl mobileConfigManagerHolderImpl = (MobileConfigManagerHolderImpl) c1hF;
                    mobileConfigManagerHolderImpl.mOverridesTableCallback = new MobileConfigUpdateOverridesTableCallback() { // from class: X.1iF
                        /* JADX WARN: Removed duplicated region for block: B:149:0x02d8 A[Catch: IOException -> 0x02f8, all -> 0x030d, DONT_GENERATE, TryCatch #1 {IOException -> 0x02f8, blocks: (B:13:0x004e, B:18:0x0075, B:145:0x02ce, B:147:0x02d2, B:149:0x02d8, B:151:0x02dc, B:153:0x02e2, B:155:0x02e6, B:158:0x02ed, B:159:0x02ef, B:118:0x029a, B:121:0x029f, B:127:0x02a7, B:129:0x02ab, B:131:0x02b1, B:133:0x02b5, B:135:0x02bb, B:137:0x02bf, B:140:0x02c6, B:141:0x02c8, B:142:0x02c9, B:162:0x02f7), top: B:173:0x004e, outer: #4 }] */
                        @Override // com.facebook.mobileconfig.MobileConfigUpdateOverridesTableCallback
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final void onOverridesFileUpdated() {
                            /*
                                Method dump skipped, instructions count: 784
                                To view this dump add '--comments-level debug' option
                            */
                            throw new UnsupportedOperationException("Method not decompiled: kotlin.C1iF.onOverridesFileUpdated():void");
                        }
                    };
                    C0Qr.A0B(A02(this.A01), mobileConfigManagerHolderImpl.registerConfigChangeListener(this) ? "ok" : "fail", "MobileConfigFactoryImpl", "Registered %s factory change listener: %s");
                    mobileConfigManagerHolderImpl.setEpHandler(this);
                    C0Qr.A0E("MobileConfigFactoryImpl", "Set Java EP Handler");
                }
                this.A00 = c1h5.getOrCreateOverridesTable();
                String dataDirPath = c1h5.getDataDirPath();
                if (dataDirPath == null || dataDirPath.isEmpty()) {
                    dataDirPath = null;
                }
                C1gA.A0A = AnonymousClass000.A0C(new File(dataDirPath, "mobileconfig"), "mc_overrides.json").exists();
            } catch (Throwable th) {
            }
        }
    }

    @Override // kotlin.C1hk
    public final double A2o(C1hX c1hX, double d, long j) {
        boolean z;
        C1gk c1gk;
        double dA2o = d;
        C1hX c1hXA00 = c1hX;
        if (this.A0B.nextInt(200000) == 0) {
            z = true;
            c1hXA00 = C1hX.A00(c1hX);
            c1hXA00.A02 = true;
        } else {
            z = false;
        }
        if (A04(j)) {
            if (A05(j, 4)) {
                dA2o = A00(c1hXA00, this, j).A2o(c1hXA00, dA2o, j);
            } else if (c1hXA00.A02) {
                c1gk = C1gk.DEFAULT__MISMATCH_PARAM_TYPE;
                c1hXA00.A00 = c1gk;
            }
        } else if (c1hXA00.A02) {
            c1gk = C1gk.DEFAULT__MISMATCH_UNIT_TYPE;
            c1hXA00.A00 = c1gk;
        }
        if (z) {
            this.A03.syncFetchReason();
        }
        return dA2o;
    }

    @Override // kotlin.C1hk
    public final double A2p(C1hX c1hX, long j) {
        return A2o(c1hX, C1iC.A00(j), j);
    }

    @Override // kotlin.C1hk
    public final long A3C(C1hX c1hX, long j, long j2) {
        boolean z;
        C1gk c1gk;
        long jA3C = j2;
        C1hX c1hXA00 = c1hX;
        if (this.A0B.nextInt(200000) == 0) {
            z = true;
            c1hXA00 = C1hX.A00(c1hX);
            c1hXA00.A02 = true;
        } else {
            z = false;
        }
        if (A04(j)) {
            if (A05(j, 2)) {
                jA3C = A00(c1hXA00, this, j).A3C(c1hXA00, j, jA3C);
            } else if (c1hXA00.A02) {
                c1gk = C1gk.DEFAULT__MISMATCH_PARAM_TYPE;
                c1hXA00.A00 = c1gk;
            }
        } else if (c1hXA00.A02) {
            c1gk = C1gk.DEFAULT__MISMATCH_UNIT_TYPE;
            c1hXA00.A00 = c1gk;
        }
        if (z) {
            this.A03.syncFetchReason();
        }
        return jA3C;
    }

    @Override // kotlin.C1hk
    public final long A3D(C1hX c1hX, long j) {
        return A3C(c1hX, j, C1iC.A01(j));
    }

    public static C1hk A00(C1hX c1hX, C1h3 c1h3, long j) {
        return c1hX.A01 ? A01(c1h3) : c1h3.A07((int) ((j >>> 32) & 65535));
    }

    private boolean A03() {
        String strA03;
        int i = this.A01;
        if (i == 2 || i == 4) {
            C08981iR c08981iR = this.A04;
            if (c08981iR == null || (strA03 = c08981iR.A00.A07.A03()) == null) {
                strA03 = "";
            }
            if ("".equals(strA03)) {
                return true;
            }
        }
        return false;
    }

    private boolean A04(long j) {
        int i = this.A01;
        int iA03 = C08520qb.A03(54, j);
        if (i == iA03) {
            return true;
        }
        C0Qr.A0F("MobileConfigFactoryImpl", C003303x.A0B(A02(i), " factory used for ", A02(iA03), " param"));
        return false;
    }

    private boolean A05(long j, int i) {
        if (i == C08520qb.A03(48, j)) {
            return true;
        }
        C0Qr.A0F("MobileConfigFactoryImpl", C003303x.A07("Invalid param type used for config: ", ", param: ", (int) ((j >>> 32) & 65535), (int) ((j >>> 16) & 65535)));
        return false;
    }

    public final C1hk A07(int i) {
        AtomicReferenceArray<C1hk> atomicReferenceArray = this.A0G;
        if (i < 0 || i >= atomicReferenceArray.length()) {
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            AnonymousClass000.A1G(objArrA1Z, i, 0);
            objArrA1Z[1] = A02(this.A01);
            C0Qr.A0R("MobileConfigFactoryImpl", "Attempt to read invalid config index(%d) from config caches, unitType: %s", objArrA1Z);
            return this.A09;
        }
        C1hk c1hk = atomicReferenceArray.get(i);
        if (c1hk != null) {
            return c1hk;
        }
        if (A03()) {
            return this.A08;
        }
        C1hk c1hkA01 = A01(this);
        return !atomicReferenceArray.compareAndSet(i, c1hk, c1hkA01) ? atomicReferenceArray.get(i) : c1hkA01;
    }

    @Override // kotlin.C1hk
    public final boolean A2b(long j) {
        return A2c(C1hX.A05, j);
    }

    @Override // kotlin.C1hk
    public final boolean A2c(C1hX c1hX, long j) {
        return A2d(c1hX, j, AnonymousClass000.A1N((((j >> 61) & 1) > 1L ? 1 : (((j >> 61) & 1) == 1L ? 0 : -1))));
    }

    @Override // kotlin.C1hk
    public final boolean A2d(C1hX c1hX, long j, boolean z) {
        boolean z2;
        C1gk c1gk;
        if (this.A0B.nextInt(200000) == 0) {
            z2 = true;
            c1hX = C1hX.A00(c1hX);
            c1hX.A02 = true;
        } else {
            z2 = false;
        }
        if (A04(j)) {
            if (A05(j, 1)) {
                z = A00(c1hX, this, j).A2d(c1hX, j, z);
            } else if (c1hX.A02) {
                c1gk = C1gk.DEFAULT__MISMATCH_PARAM_TYPE;
                c1hX.A00 = c1gk;
            }
        } else if (c1hX.A02) {
            c1gk = C1gk.DEFAULT__MISMATCH_UNIT_TYPE;
            c1hX.A00 = c1gk;
        }
        if (z2) {
            this.A03.syncFetchReason();
        }
        return z;
    }

    @Override // kotlin.C1hk
    public final String A3h(C1hX c1hX, String str, long j) {
        boolean z;
        C1gk c1gk;
        int length;
        if (this.A0B.nextInt(200000) == 0) {
            z = true;
            c1hX = C1hX.A00(c1hX);
            c1hX.A02 = true;
        } else {
            z = false;
        }
        if (A04(j)) {
            if (A05(j, 3)) {
                str = A00(c1hX, this, j).A3h(c1hX, str, j);
            } else if (c1hX.A02) {
                c1gk = C1gk.DEFAULT__MISMATCH_PARAM_TYPE;
                c1hX.A00 = c1gk;
            }
        } else if (c1hX.A02) {
            c1gk = C1gk.DEFAULT__MISMATCH_UNIT_TYPE;
            c1hX.A00 = c1gk;
        }
        if (z) {
            this.A03.syncFetchReason();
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
        this.A0F = null;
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
                                sparseArray.put(i2, new C08921iK());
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
                    HashSet hashSetA03 = AnonymousClass001.A03();
                    for (int i5 = 1; i5 < strArrSplit2.length; i5++) {
                        String str8 = strArrSplit2[i5];
                        if (str8.matches(OculusDownloadProgressTracker.NUMBER_REGEX)) {
                            long j = Long.parseLong(str8);
                            if (j != -1) {
                                hashSetA03.add(Long.valueOf(j));
                            }
                        }
                    }
                    if (sparseArray.indexOfKey(i) >= 0) {
                        ((C08921iK) sparseArray.get(i)).A00 = hashSetA03;
                    } else {
                        sparseArray.remove(i);
                    }
                }
                i4++;
            } while (i4 < length2);
        }
        return false;
    }

    public C1h3(C09001ia c09001ia, @Nullable C1h5 c1h5, C09031id c09031id, C08981iR c08981iR, int i) {
        this.A03 = c1h5;
        this.A01 = i;
        this.A0A = c09031id;
        this.A04 = c08981iR;
        this.A02 = c09001ia;
        C0Vi orCreateOverridesTable = c1h5.getOrCreateOverridesTable();
        this.A00 = orCreateOverridesTable;
        C09001ia c09001ia2 = this.A02;
        this.A08 = new C08891hl(orCreateOverridesTable, C1gk.DEFAULT__ACCESSED_AFTER_MC_DISPOSE, c09001ia2);
        this.A09 = new C08891hl(orCreateOverridesTable, C1gk.DEFAULT__INVALID_CONFIG_PARAM_NAME, c09001ia2);
        this.A0F = null;
        this.A0G = new AtomicReferenceArray<>(10000);
    }

    /* JADX WARN: Removed duplicated region for block: B:70:0x00b3 A[Catch: all -> 0x00f2, TryCatch #0 {, blocks: (B:54:0x007d, B:56:0x0081, B:58:0x0083, B:60:0x0088, B:62:0x008e, B:67:0x00a9, B:68:0x00af, B:70:0x00b3, B:71:0x00b6, B:73:0x00b9, B:77:0x00be, B:78:0x00bf, B:79:0x00c0, B:80:0x00d3, B:64:0x0094, B:66:0x00a2, B:72:0x00b7), top: B:86:0x007d, inners: #4 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.C1hk A01(kotlin.C1h3 r7) {
        /*
            Method dump skipped, instructions count: 245
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1h3.A01(X.1h3):X.1hk");
    }

    public static String A02(int i) {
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
                Object[] objArrA08 = AnonymousClass001.A08();
                AnonymousClass000.A1G(objArrA08, i, 0);
                throw AnonymousClass000.A0H(String.format("%d is not a MobileConfigUnitType", objArrA08));
            case 6:
                return "GROUP";
            case 7:
                return "FAMILY_DEVICE_ID";
            case 8:
                return "FRLID";
        }
    }

    public final void A08() {
        boolean zA03 = A03();
        C0Qr.A0C(Boolean.valueOf(zA03), "MobileConfigFactoryImpl", "refreshSessionState isLoggedOut: %s");
        synchronized (this) {
            this.A00 = this.A03.getOrCreateOverridesTable();
            this.A0C.clear();
            this.A0G = new AtomicReferenceArray<>(10000);
            this.A0F = null;
            if (zA03) {
                C1hA c1hA = C09041if.A00;
                if (c1hA == null) {
                    c1hA = new C1hA();
                    C09041if.A00 = c1hA;
                }
                synchronized (c1hA) {
                    c1hA.A00.clear();
                }
                this.A06.set(false);
                this.A07.set(false);
                this.A05.set(true);
                this.A0D.set(false);
            }
        }
    }

    @Override // kotlin.C1hk
    public final String A3g(C1hX c1hX, long j) {
        return A3h(c1hX, C1iC.A02(j), j);
    }
}
