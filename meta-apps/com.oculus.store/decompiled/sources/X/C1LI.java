package X;

import android.content.pm.Signature;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1LI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1LI {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C1LI[] A01;
    public static final C1LI A02;
    public static final C1LI A03;
    public static final C1LI A04;
    public static final C1LI A05;
    public static final C1LI A06;
    public static final C1LI A07;
    public static final C1LI A08;
    public static final C1LI A09;
    public static final C1LI A0A;
    public static final C1LI A0B;
    public static final C1LI A0C;
    public static final C1LI A0D;
    public static final C1LI A0E;
    public static final C1LI A0F;
    public static final C1LI A0G;
    public static final C1LI A0H;
    public final Signature signature;

    static {
        C1LI c1li = new C1LI(C1LN.A05, "FBANDROID_FIRST_PARTY_DEBUG_SIG", 0);
        A06 = c1li;
        C1LI c1li2 = new C1LI(C1LN.A0N, "OCULUS_STANDALONE_PLATFORM_DEBUG_SIG", 1);
        A0F = c1li2;
        C1LI c1li3 = new C1LI(C1LN.A0B, "OCULUS_FIRST_PARTY_PROD_SIG", 2);
        A08 = c1li3;
        C1LI c1li4 = new C1LI(C1LN.A0C, "OCULUS_FIRST_PARTY_PROD_SIG2", 3);
        A09 = c1li4;
        C1LI c1li5 = new C1LI(C1LN.A0E, "OCULUS_LONEECHOAVALANCHE_PROD_SIG", 4);
        A0B = c1li5;
        C1LI c1li6 = new C1LI(C1LN.A0G, "OCULUS_PRIV_APPS_RELEASE_SIG", 5);
        A0D = c1li6;
        C1LI c1li7 = new C1LI(C1LN.A0I, "OCULUS_TV_PROD_SIG", 6);
        A0G = c1li7;
        C1LI c1li8 = new C1LI(C1LN.A0F, "OCULUS_MDM_PROD_SIG", 7);
        A0C = c1li8;
        C1LI c1li9 = new C1LI(C1LN.A02, "BEAT_SABER_PROD_SIG", 8);
        A04 = c1li9;
        C1LI c1li10 = new C1LI(C1LN.A03, "ECHO_VR_PROD_SIG", 9);
        A05 = c1li10;
        C1LI c1li11 = new C1LI(C1LN.A0H, "OCULUS_PROD_RELEASE_SIGNATURE", 10);
        A0E = c1li11;
        C1LI c1li12 = new C1LI(C1LN.A09, "OCULUS_CORE_RELEASE_SIGNATURE", 11);
        A07 = c1li12;
        C1LI c1li13 = new C1LI(C1LN.A0D, "OCULUS_INHOUSE_RELEASE_SIGNATURE", 12);
        A0A = c1li13;
        C1LI c1li14 = new C1LI(C1LN.A00, "AR_EXPERIENCES_1P_SIG", 13);
        A02 = c1li14;
        C1LI c1li15 = new C1LI(C1LN.A01, "AR_EXPERIENCES_INHOUSE_SIG", 14);
        A03 = c1li15;
        C1LI c1li16 = new C1LI(C1LN.A0O, "XBOX_CLOUD_GAMING_PROD_SIG", 15);
        A0H = c1li16;
        C1LI[] c1liArr = {c1li, c1li2, c1li3, c1li4, c1li5, c1li6, c1li7, c1li8, c1li9, c1li10, c1li11, c1li12, c1li13, c1li14, c1li15, c1li16};
        A01 = c1liArr;
        A00 = C12770hQ.A00(c1liArr);
    }

    public C1LI(Signature signature, String str, int i) {
        this.signature = signature;
    }

    public static C1LI valueOf(String str) {
        return (C1LI) Enum.valueOf(C1LI.class, str);
    }

    public static C1LI[] values() {
        return (C1LI[]) A01.clone();
    }
}
