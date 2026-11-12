package X;

import com.facebook.perf.background.BackgroundStartupDetector;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0dT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10660dT extends AbstractC10650dS {
    public byte A00;
    public byte A01;
    public int A02;
    public int A03;
    public long A05;
    public List<C10560dJ> A07;
    public List<C10560dJ> A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public final int A0C;
    public final int A0D;
    public final int A0E;
    public final long A0F;
    public static final int[] A0K = {11, 1, 3, 12, 14, 5, 7, 9};
    public static final int[] A0J = {0, 4, 8, 12, 16, 20, 24, 28};
    public static final int[] A0O = {-1, -16711936, -16776961, -16711681, -65536, -256, -65281};
    public static final int[] A0I = {32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 225, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 233, 93, 237, 243, 250, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 231, 247, 209, 241, 9632};
    public static final int[] A0L = {174, 176, 189, 191, 8482, 162, 163, 9834, 224, 32, 232, 226, 234, 238, 244, 251};
    public static final int[] A0M = {193, 201, 211, 218, 220, 252, 8216, 161, 42, 39, 8212, 169, 8480, 8226, 8220, 8221, 192, 194, 199, BackgroundStartupDetector.ACTIVITY_REDIRECT_LAUNCH_TIMEOUT_MS, 202, 203, 235, 206, 207, 239, 212, 217, 249, 219, 171, 187};
    public static final int[] A0N = {195, 227, 205, 204, 236, 210, 242, 213, 245, 123, 125, 92, 94, 95, 124, 126, 196, 228, 214, 246, 223, 165, 164, 9474, 197, 229, 216, 248, 9484, 9488, 9492, 9496};
    public static final boolean[] A0P = {false, true, true, false, true, false, false, true, true, false, false, true, false, true, true, false, true, false, false, true, false, true, true, false, false, true, true, false, true, false, false, true, true, false, false, true, false, true, true, false, false, true, true, false, true, false, false, true, false, true, true, false, true, false, false, true, true, false, false, true, false, true, true, false, true, false, false, true, false, true, true, false, false, true, true, false, true, false, false, true, false, true, true, false, true, false, false, true, true, false, false, true, false, true, true, false, false, true, true, false, true, false, false, true, true, false, false, true, false, true, true, false, true, false, false, true, false, true, true, false, false, true, true, false, true, false, false, true, true, false, false, true, false, true, true, false, false, true, true, false, true, false, false, true, false, true, true, false, true, false, false, true, true, false, false, true, false, true, true, false, false, true, true, false, true, false, false, true, true, false, false, true, false, true, true, false, true, false, false, true, false, true, true, false, false, true, true, false, true, false, false, true, false, true, true, false, true, false, false, true, true, false, false, true, false, true, true, false, true, false, false, true, false, true, true, false, false, true, true, false, true, false, false, true, true, false, false, true, false, true, true, false, false, true, true, false, true, false, false, true, false, true, true, false, true, false, false, true, true, false, false, true, false, true, true, false};
    public final C08430Yp A0G = AnonymousClass000.A0O();
    public final ArrayList<C10700dX> A0H = AnonymousClass000.A0t();
    public C10700dX A06 = new C10700dX(0, 4);
    public int A04 = 0;

    public C10660dT(String str, int i, long j) {
        if (j != -9223372036854775807L) {
            C0PR.A03(AnonymousClass002.A1J((j > 16000L ? 1 : (j == 16000L ? 0 : -1))));
            this.A0F = j * 1000;
        } else {
            this.A0F = -9223372036854775807L;
        }
        this.A0C = "application/x-mp4-cea-608".equals(str) ? 2 : 3;
        if (i == 1) {
            this.A0D = 0;
            this.A0E = 0;
        } else if (i != 2) {
            if (i == 3) {
                this.A0D = 0;
            } else if (i != 4) {
                AbstractC06100Pi.A04("Cea608Decoder", "Invalid channel. Defaulting to CC1.");
                this.A0D = 0;
                this.A0E = 0;
            } else {
                this.A0D = 1;
            }
            this.A0E = 1;
        } else {
            this.A0D = 1;
            this.A0E = 0;
        }
        A02(this, 0);
        A01(this);
        this.A0A = true;
        this.A05 = -9223372036854775807L;
    }

    public static ArrayList A00(C10660dT c10660dT) {
        ArrayList<C10700dX> arrayList = c10660dT.A0H;
        int size = arrayList.size();
        ArrayList arrayListA0u = AnonymousClass000.A0u(size);
        int iMin = 2;
        for (int i = 0; i < size; i++) {
            C10560dJ c10560dJA01 = arrayList.get(i).A01(AbstractC48602Uo.MUTABLE_FLAG_MASK);
            arrayListA0u.add(c10560dJA01);
            if (c10560dJA01 != null) {
                iMin = Math.min(iMin, c10560dJA01.A08);
            }
        }
        ArrayList arrayListA0u2 = AnonymousClass000.A0u(size);
        for (int i2 = 0; i2 < size; i2++) {
            C10560dJ c10560dJA012 = (C10560dJ) arrayListA0u.get(i2);
            if (c10560dJA012 != null) {
                if (c10560dJA012.A08 != iMin) {
                    c10560dJA012 = arrayList.get(i2).A01(iMin);
                    c10560dJA012.getClass();
                }
                arrayListA0u2.add(c10560dJA012);
            }
        }
        return arrayListA0u2;
    }

    public static void A01(C10660dT c10660dT) {
        C10700dX c10700dX = c10660dT.A06;
        c10700dX.A00 = c10660dT.A02;
        c10700dX.A06.clear();
        c10700dX.A07.clear();
        c10700dX.A05.setLength(0);
        c10700dX.A03 = 15;
        c10700dX.A02 = 0;
        c10700dX.A04 = 0;
        ArrayList<C10700dX> arrayList = c10660dT.A0H;
        arrayList.clear();
        arrayList.add(c10660dT.A06);
    }

    public static void A02(C10660dT c10660dT, int i) {
        int i2 = c10660dT.A02;
        if (i2 == i) {
            return;
        }
        c10660dT.A02 = i;
        if (i != 3) {
            A01(c10660dT);
            if (i2 == 3 || i == 1 || i == 0) {
                c10660dT.A07 = Collections.EMPTY_LIST;
                return;
            }
            return;
        }
        int i3 = 0;
        while (true) {
            ArrayList<C10700dX> arrayList = c10660dT.A0H;
            if (i3 >= arrayList.size()) {
                return;
            }
            arrayList.get(i3).A00 = 3;
            i3++;
        }
    }

    @Override // X.AbstractC10650dS
    /* renamed from: A05 */
    public final AbstractC10590dM A3q() {
        AbstractC10590dM abstractC10590dMPollFirst;
        AbstractC10590dM abstractC10590dMA3q = super.A3q();
        if (abstractC10590dMA3q != null) {
            return abstractC10590dMA3q;
        }
        long j = this.A0F;
        if (j != -9223372036854775807L) {
            long j2 = this.A05;
            if (j2 != -9223372036854775807L && super.A01 - j2 >= j && (abstractC10590dMPollFirst = super.A05.pollFirst()) != null) {
                this.A07 = Collections.EMPTY_LIST;
                this.A05 = -9223372036854775807L;
                C10790dg c10790dgA04 = A04();
                long j3 = super.A01;
                ((AbstractC10900dr) abstractC10590dMPollFirst).A00 = j3;
                abstractC10590dMPollFirst.A01 = c10790dgA04;
                abstractC10590dMPollFirst.A00 = j3;
                return abstractC10590dMPollFirst;
            }
        }
        return null;
    }

    @Override // X.AbstractC10650dS, X.InterfaceC10760dd
    public final void flush() {
        super.flush();
        this.A07 = null;
        this.A08 = null;
        A02(this, 0);
        this.A03 = 4;
        this.A06.A01 = 4;
        A01(this);
        this.A09 = false;
        this.A0B = false;
        this.A00 = (byte) 0;
        this.A01 = (byte) 0;
        this.A04 = 0;
        this.A0A = true;
        this.A05 = -9223372036854775807L;
    }
}
