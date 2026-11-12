package X;

import android.media.MediaCodec;
import android.util.Log;
import java.util.Set;
import java.util.concurrent.ConcurrentLinkedQueue;

/* renamed from: X.0Sb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06760Sb {
    public boolean A00 = false;
    public final ConcurrentLinkedQueue<C0TK> A01 = new ConcurrentLinkedQueue<>();
    public final /* synthetic */ C0SY A02;

    public C06760Sb(C0SY c0sy) {
        this.A02 = c0sy;
    }

    public static C0SO A00(String str, boolean z, boolean z2) {
        if (z) {
            C0SY c0sy = C0SY.A0B;
            if (str.equals("meta.dav1d.av1.decoder")) {
                try {
                    return (C0SO) AnonymousClass003.A0T(Class.forName("exoplayer2.av1.src.Dav1dMediaCodecAdapter"));
                } catch (Exception e) {
                    Log.w("MediaCodecPoolOptimized", String.format("Exception when trying to instantiate %s: %s", "exoplayer2.av1.src.Dav1dMediaCodecAdapter", e.getMessage()));
                }
            }
        }
        MediaCodec mediaCodecCreateByCodecName = MediaCodec.createByCodecName(str);
        if (z2 && mediaCodecCreateByCodecName == null) {
            throw AnonymousClass000.A0T(AbstractC10410d4.A0G("MediaCodec.createByCodecName returned null for ", str));
        }
        return new C0Q6(mediaCodecCreateByCodecName);
    }

    public static void A01(C06810Sg c06810Sg, Boolean bool, C0SO c0so, C06760Sb c06760Sb) {
        try {
            if (!c06810Sg.A0e || (!bool.booleanValue() && !c06810Sg.A0d)) {
                c0so.stop();
            }
        } finally {
            C0SY c0sy = c06760Sb.A02;
            C0SY c0sy2 = C0SY.A0B;
            AbstractC07000Sz abstractC07000Sz = c0sy.A01;
            if (abstractC07000Sz == null) {
                abstractC07000Sz = C07200Tt.A00;
            }
            abstractC07000Sz.A02(c0so.hashCode());
            c0so.AJx();
            AbstractC07000Sz abstractC07000Sz2 = c0sy.A01;
            if (abstractC07000Sz2 == null) {
                abstractC07000Sz2 = C07200Tt.A00;
            }
            abstractC07000Sz2.A01(c0so.hashCode());
        }
    }

    public static void A02(String str, C0SO c0so, C06760Sb c06760Sb) {
        Set<C0SO> set;
        C0SY c0sy = c06760Sb.A02;
        synchronized (c0sy.A07) {
            set = c0sy.A07.get(str);
        }
        if (set != null) {
            synchronized (set) {
                if (set.remove(c0so)) {
                    c0sy.A00--;
                }
            }
        }
    }
}
