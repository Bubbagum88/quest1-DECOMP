package X;

import android.media.DeniedByServerException;
import android.media.MediaCrypto;
import android.media.MediaCryptoException;
import android.media.MediaDrm;
import android.media.UnsupportedSchemeException;
import android.os.Build;
import java.util.Map;
import java.util.UUID;

/* renamed from: X.0RM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RM implements C0RH {
    public static final InterfaceC05100Lj A03 = new InterfaceC05100Lj() { // from class: X.0RC
        @Override // X.InterfaceC05100Lj
        public final C0RH A1P(UUID uuid) throws C0RB {
            try {
                try {
                    try {
                        return new C0RM(uuid);
                    } catch (UnsupportedSchemeException e) {
                        throw new C0RB(e, 1);
                    }
                } catch (Exception e2) {
                    throw new C0RB(e2, 2);
                }
            } catch (C0RB unused) {
                AbstractC06100Pi.A03("FrameworkMediaDrm", AnonymousClass000.A0i(".", AnonymousClass000.A0n(uuid, "Failed to instantiate a FrameworkMediaDrm for uuid: ")));
                return new C0RL();
            }
        }
    };
    public int A00;
    public final MediaDrm A01;
    public final UUID A02;

    public C0RM(UUID uuid) {
        uuid.getClass();
        C0PR.A05(!AbstractC06540Rb.A01.equals(uuid), "Use C.CLEARKEY_UUID instead");
        this.A02 = uuid;
        MediaDrm mediaDrm = new MediaDrm(uuid);
        this.A01 = mediaDrm;
        this.A00 = 1;
        if (AbstractC06540Rb.A04.equals(uuid) && "ASUS_Z00AD".equals(Build.MODEL)) {
            mediaDrm.setPropertyString("securityLevel", "L3");
        }
    }

    private boolean A00() {
        UUID uuid = this.A02;
        if (!uuid.equals(AbstractC06540Rb.A04)) {
            return uuid.equals(AbstractC06540Rb.A00);
        }
        String propertyString = this.A01.getPropertyString("version");
        return (propertyString.startsWith("v5.") || propertyString.startsWith("14.") || propertyString.startsWith("15.") || propertyString.startsWith("16.0")) ? false : true;
    }

    public static byte[] A01(UUID uuid, byte[] bArr) {
        C0RZ c0rzA00 = AbstractC06530Ra.A00(bArr);
        if (c0rzA00 != null) {
            UUID uuid2 = c0rzA00.A01;
            if (uuid.equals(uuid2)) {
                return c0rzA00.A02;
            }
            StringBuilder sbA0n = AnonymousClass000.A0n(uuid, "UUID mismatch. Expected: ");
            sbA0n.append(", got: ");
            sbA0n.append(uuid2);
            AbstractC06100Pi.A04("PsshAtomUtil", AnonymousClass000.A0i(".", sbA0n));
        }
        return null;
    }

    @Override // X.C0RH
    public final void A2e(byte[] bArr) {
        this.A01.closeSession(bArr);
    }

    @Override // X.C0RH
    public final /* bridge */ /* synthetic */ InterfaceC06610Rk A3G(byte[] bArr) {
        return new C0RR(this.A02, bArr);
    }

    @Override // X.C0RH
    public final int A6L() {
        return 2;
    }

    /* JADX WARN: Incorrect types in method signature: ([BLjava/util/List<Landroidx/media3/common/DrmInitData$SchemeData;>;ILjava/util/HashMap<Ljava/lang/String;Ljava/lang/String;>;)LX/0LZ; */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00a7  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0128  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x01bb  */
    @Override // X.C0RH
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0LZ A7t(java.util.HashMap r18, java.util.List r19, byte[] r20, int r21) throws android.media.NotProvisionedException {
        /*
            Method dump skipped, instructions count: 464
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0RM.A7t(java.util.HashMap, java.util.List, byte[], int):X.0LZ");
    }

    @Override // X.C0RH
    public final C05010La A94() {
        MediaDrm.ProvisionRequest provisionRequest = this.A01.getProvisionRequest();
        return new C05010La(provisionRequest.getData(), provisionRequest.getDefaultUrl());
    }

    @Override // X.C0RH
    public final byte[] AIR() {
        return this.A01.openSession();
    }

    @Override // X.C0RH
    public final byte[] AIx(byte[] bArr, byte[] bArr2) {
        UUID uuid = AbstractC06540Rb.A04;
        return this.A01.provideKeyResponse(bArr, bArr2);
    }

    @Override // X.C0RH
    public final void AIy(byte[] bArr) throws DeniedByServerException {
        this.A01.provideProvisionResponse(bArr);
    }

    @Override // X.C0RH
    public final Map<String, String> AJL(byte[] bArr) {
        return this.A01.queryKeyStatus(bArr);
    }

    @Override // X.C0RH
    public final synchronized void AJx() {
        int i = this.A00 - 1;
        this.A00 = i;
        if (i == 0) {
            try {
                this.A01.release();
            } catch (NullPointerException e) {
                AbstractC06100Pi.A06("FrameworkMediaDrm", "MediaDrm.release() failed", e);
            }
        }
    }

    @Override // X.C0RH
    public final boolean AKp(String str, byte[] bArr) throws Throwable {
        MediaCrypto mediaCrypto;
        if (Build.VERSION.SDK_INT >= 31 && A00()) {
            MediaDrm mediaDrm = this.A01;
            return C0RS.A01(mediaDrm, str, mediaDrm.getSecurityLevel(bArr));
        }
        MediaCrypto mediaCrypto2 = null;
        try {
            try {
                mediaCrypto = new MediaCrypto(this.A02, bArr);
            } catch (MediaCryptoException unused) {
            }
        } catch (Throwable th) {
            th = th;
            if (mediaCrypto2 == null) {
                throw th;
            }
        }
        try {
            boolean zRequiresSecureDecoderComponent = mediaCrypto.requiresSecureDecoderComponent(str);
            mediaCrypto.release();
            return zRequiresSecureDecoderComponent;
        } catch (MediaCryptoException unused2) {
            mediaCrypto2 = mediaCrypto;
            boolean z = !this.A02.equals(AbstractC06540Rb.A00);
            if (mediaCrypto2 == null) {
                return z;
            }
            mediaCrypto2.release();
            return z;
        } catch (Throwable th2) {
            th = th2;
            mediaCrypto2 = mediaCrypto;
            mediaCrypto2.release();
            throw th;
        }
    }

    @Override // X.C0RH
    public final void AKt(byte[] bArr, byte[] bArr2) {
        this.A01.restoreKeys(bArr, bArr2);
    }

    @Override // X.C0RH
    public final void ALz(final InterfaceC06630Rm interfaceC06630Rm) {
        this.A01.setOnEventListener(interfaceC06630Rm == null ? null : new MediaDrm.OnEventListener() { // from class: X.0RP
            @Override // android.media.MediaDrm.OnEventListener
            public final void onEvent(MediaDrm mediaDrm, byte[] bArr, int i, int i2, byte[] bArr2) {
                C0RK c0rk = ((C0RX) interfaceC06630Rm).A00.A0M;
                c0rk.getClass();
                AnonymousClass001.A11(c0rk, bArr, i);
            }
        });
    }

    @Override // X.C0RH
    public final void AMC(C0VL c0vl, byte[] bArr) {
        if (Build.VERSION.SDK_INT >= 31) {
            try {
                C0RS.A00(this.A01, c0vl, bArr);
            } catch (UnsupportedOperationException unused) {
                AbstractC06100Pi.A04("FrameworkMediaDrm", "setLogSessionId failed.");
            }
        }
    }

    @Override // X.C0RH
    public final void AML(String str, String str2) {
        this.A01.setPropertyString(str, str2);
    }
}
