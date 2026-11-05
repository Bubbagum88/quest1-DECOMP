package kotlin;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Handler;
import android.os.Looper;
import com.facebook.infer.annotation.Nullsafe;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;

@TargetApi(18)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09451vg implements C1wX {
    public MediaCodec.BufferInfo A00;
    public MediaCodec A01;
    public MediaFormat A02;
    public final Handler A03;
    public final C1vV A05;
    public final C1wP A06;
    public final C1vJ A07;
    public final boolean A09;
    public final C09511vm A04 = new C09511vm();
    public final Runnable A08 = new Runnable() { // from class: X.1vp
        public static final String __redex_internal_original_name = "AudioEncoderImpl$4";

        @Override // java.lang.Runnable
        public final void run() {
            C09451vg c09451vg = this.A00;
            if (c09451vg.A0A == AnonymousClass004.A07) {
                try {
                    C1wV c1wVA00 = C09561vr.A00(c09451vg.A01);
                    if (c1wVA00 != null) {
                        c1wVA00.close();
                    }
                } catch (Exception e) {
                    c09451vg.A04.A01("rARe");
                    c09451vg.A07.A00(e);
                }
                c09451vg.A03.post(c09451vg.A08);
            }
        }
    };
    public volatile Integer A0A = AnonymousClass004.A00;

    /* JADX WARN: Code restructure failed: missing block: B:36:0x00b8, code lost:
    
        r4.A00(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x0104, code lost:
    
        r4.A01("pcoAErob");
        r12.A01.releaseOutputBuffer(r6, false);
        r4.A01("pcoAErobs");
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x0114, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x011a, code lost:
    
        r1 = e;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x011b, code lost:
    
        r3 = true;
     */
    /* JADX WARN: Removed duplicated region for block: B:63:0x012b A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:64:0x012d A[ADDED_TO_REGION, ORIG_RETURN, RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(kotlin.C09451vg r12, boolean r13) {
        /*
            Method dump skipped, instructions count: 314
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C09451vg.A00(X.1vg, boolean):void");
    }

    public final void A01(byte[] bArr, int i, long j) {
        int i2 = i;
        if (Looper.myLooper() != this.A03.getLooper()) {
            this.A04.A01("idAEe1");
            throw AnonymousClass000.A0J("inputData must be invoked on the same thread as the other methods");
        }
        if (this.A0A == AnonymousClass004.A07) {
            try {
                C09511vm c09511vm = this.A04;
                c09511vm.A01("idAE");
                e = null;
                if (i < 0) {
                    Object[] objArrA08 = AnonymousClass001.A08();
                    AnonymousClass000.A1G(objArrA08, i, 0);
                    e = AnonymousClass000.A0E(String.format(null, "Failure to read input data, bytesRead=%d", objArrA08));
                    i2 = 0;
                }
                ByteBuffer[] inputBuffers = this.A01.getInputBuffers();
                c09511vm.A01("idAEdqb");
                int iDequeueInputBuffer = this.A01.dequeueInputBuffer(100);
                c09511vm.A01("idAEdqbs");
                if (iDequeueInputBuffer >= 0) {
                    ByteBuffer byteBuffer = inputBuffers[iDequeueInputBuffer];
                    byteBuffer.clear();
                    byteBuffer.put(bArr, 0, i2);
                    c09511vm.A01("idAEqb");
                    this.A01.queueInputBuffer(iDequeueInputBuffer, 0, i2, j, 0);
                    c09511vm.A01("idAEqbs");
                }
                A00(this, false);
            } catch (Exception e) {
                e = e;
            } catch (Throwable th) {
                this.A04.A01("idAEs");
                throw th;
            }
            C09511vm c09511vm2 = this.A04;
            c09511vm2.A01("idAEs");
            if (e != null) {
                c09511vm2.A01("idAEe2");
                this.A07.A00(e);
            }
        }
    }

    public C09451vg(Handler handler, C1vV c1vV, C1wP c1wP, C1vJ c1vJ, boolean z) {
        this.A05 = c1vV;
        this.A07 = c1vJ;
        this.A03 = handler;
        this.A06 = c1wP;
        this.A09 = z;
        C0Qr.A0C(c1vV.toString(), "AudioEncoderImpl", "ctor %s");
        this.A04.A01("c");
    }

    @Override // kotlin.C1wX
    @Nullable
    public final MediaFormat A3K() {
        return this.A02;
    }
}
