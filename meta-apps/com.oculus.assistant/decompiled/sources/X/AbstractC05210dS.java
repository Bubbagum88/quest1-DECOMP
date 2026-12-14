package X;

import android.text.TextUtils;
import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.zip.CRC32;

/* renamed from: X.0dS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC05210dS {
    public static InterfaceC02560Pz A04;
    public final int A03;
    public boolean A02 = true;
    public QuickPerformanceLogger A00 = C09640pe.A00;
    public boolean A01 = false;

    public final void A02(InterfaceC05280db interfaceC05280db, String str) {
        this.A00.markerAnnotate(this.A03, A01(str), interfaceC05280db.getExtraName(), false);
    }

    public final int A01(String str) {
        if (!this.A01 || TextUtils.isEmpty(str)) {
            return 0;
        }
        CRC32 crc32 = new CRC32();
        crc32.update(str.getBytes());
        return (int) (crc32.getValue() ^ (-1));
    }

    public final void A03(InterfaceC05280db interfaceC05280db, String str, int i) {
        this.A00.markerAnnotate(this.A03, A01(str), interfaceC05280db.getExtraName(), i);
    }

    public final void A04(InterfaceC05280db interfaceC05280db, String str, String str2) {
        this.A00.markerAnnotate(this.A03, A01(str), interfaceC05280db.getExtraName(), str2);
    }

    public final void A05(InterfaceC05290dc interfaceC05290dc, String str) {
        this.A00.markerPoint(this.A03, A01(str), interfaceC05290dc.getPointName());
    }

    public AbstractC05210dS(int i) {
        this.A03 = i;
    }
}
