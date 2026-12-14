package kotlin;

import android.graphics.Bitmap;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogProgressIndicator;
import com.oculus.vrshell.util.CallerInfoHelper;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.concurrent.GuardedBy;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000|\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010$\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\n\n\u0002\u0010\u0003\n\u0002\b\r\n\u0002\u0010\u0007\n\u0002\b\u0004\b¢\u0004\u0018\u00002\u0016\u0012\u0006\u0012\u0004\u0018\u00010\u0002\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00040\u00030\u0001B1\u0012\u0012\u0010\u0005\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00040\u00030\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\f¢\u0006\u0002\u0010\rJ \u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020\u00022\u0006\u0010#\u001a\u00020\f2\u0006\u0010\u0015\u001a\u00020\fH\u0002JX\u0010$\u001a\u0010\u0012\u0004\u0012\u00020\u000f\u0012\u0004\u0012\u00020\u000f\u0018\u00010%2\b\u0010&\u001a\u0004\u0018\u00010\u00042\u0006\u0010'\u001a\u00020(2\u0006\u0010)\u001a\u00020\u001d2\u0006\u0010*\u001a\u00020\n2\u0006\u0010+\u001a\u00020\u000f2\u0006\u0010,\u001a\u00020\u000f2\u0006\u0010-\u001a\u00020\u000f2\u0006\u0010.\u001a\u00020\u000fH\u0002J\u0010\u0010/\u001a\u00020\f2\u0006\u0010\"\u001a\u00020\u0002H$J\b\u00100\u001a\u00020!H\u0002J\u0010\u00101\u001a\u00020!2\u0006\u00102\u001a\u000203H\u0002J\u001a\u00104\u001a\u00020!2\b\u00105\u001a\u0004\u0018\u00010\u00042\u0006\u0010#\u001a\u00020\fH\u0002J\"\u00106\u001a\u0004\u0018\u00010\u00042\u0006\u0010\"\u001a\u00020\u00022\u0006\u00107\u001a\u00020\f2\u0006\u0010)\u001a\u00020\u001dH\u0002J\u0010\u00108\u001a\u00020!2\u0006\u00109\u001a\u00020\nH\u0002J\u0010\u0010:\u001a\u00020!2\u0006\u0010\"\u001a\u00020\u0002H\u0002J\b\u0010;\u001a\u00020!H\u0016J\u0010\u0010<\u001a\u00020!2\u0006\u00102\u001a\u000203H\u0016J\u001a\u0010=\u001a\u00020!2\b\u0010>\u001a\u0004\u0018\u00010\u00022\u0006\u0010#\u001a\u00020\fH\u0016J\u0010\u0010?\u001a\u00020!2\u0006\u0010@\u001a\u00020AH\u0014J\"\u0010B\u001a\u00020!2\u0006\u0010\"\u001a\u00020\u00022\b\u0010&\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0015\u001a\u00020\fH\u0002J\u001a\u0010C\u001a\u00020\n2\b\u0010D\u001a\u0004\u0018\u00010\u00022\u0006\u0010#\u001a\u00020\fH\u0014R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0012\u001a\u00020\n8B@\u0002X\u0083\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0015\u001a\u00020\fX\u0084\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0016\u0010\u0017\"\u0004\b\u0018\u0010\u0019R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u001bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u001c\u001a\u00020\u001dX¤\u0004¢\u0006\u0006\u001a\u0004\b\u001e\u0010\u001f¨\u0006E"}, d2 = {"Lcom/facebook/imagepipeline/producers/DecodeProducer$ProgressiveDecoder;", "Lcom/facebook/imagepipeline/producers/DelegatingConsumer;", "Lcom/facebook/imagepipeline/image/EncodedImage;", "Lcom/facebook/common/references/CloseableReference;", "Lcom/facebook/imagepipeline/image/CloseableImage;", "consumer", "Lcom/facebook/imagepipeline/producers/Consumer;", "producerContext", "Lcom/facebook/imagepipeline/producers/ProducerContext;", "decodeCancellationEnabled", "", "maxBitmapSize", "", "(Lcom/facebook/imagepipeline/producers/DecodeProducer;Lcom/facebook/imagepipeline/producers/Consumer;Lcom/facebook/imagepipeline/producers/ProducerContext;ZI)V", "TAG", "", "imageDecodeOptions", "Lcom/facebook/imagepipeline/common/ImageDecodeOptions;", "isFinished", "jobScheduler", "Lcom/facebook/imagepipeline/producers/JobScheduler;", "lastScheduledScanNumber", "getLastScheduledScanNumber", "()I", "setLastScheduledScanNumber", "(I)V", "producerListener", "Lcom/facebook/imagepipeline/producers/ProducerListener2;", "qualityInfo", "Lcom/facebook/imagepipeline/image/QualityInfo;", "getQualityInfo", "()Lcom/facebook/imagepipeline/image/QualityInfo;", "doDecode", "", "encodedImage", "status", "getExtraMap", "", DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY, "queueTime", "", "quality", "isFinal", "imageFormatName", "encodedImageSize", "requestImageSize", "sampleSize", "getIntermediateImageEndOffset", "handleCancellation", "handleError", CallerInfoHelper.CREATION_TIME, "", "handleResult", "decodedImage", "internalDecode", "length", "maybeFinish", "shouldFinish", "maybeIncreaseSampleSize", "onCancellationImpl", "onFailureImpl", "onNewResultImpl", "newResult", "onProgressUpdateImpl", DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY, "", "setImageExtras", "updateDecodeJob", "ref", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2tK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12732tK extends AbstractC12982tw<C12342sa, C2h2<C2vF>> {
    public int A00;

    @GuardedBy("this")
    public boolean A01;

    @NotNull
    public final C13172uT A02;

    @NotNull
    public final C13092uL A03;

    @NotNull
    public final C12962tu A04;

    @NotNull
    public final InterfaceC12282sQ A05;
    public final /* synthetic */ C2tM A06;

    public static final void A01(AbstractC12732tK abstractC12732tK, boolean z) {
        synchronized (abstractC12732tK) {
            if (z) {
                if (!abstractC12732tK.A01) {
                    ((AbstractC12982tw) abstractC12732tK).A00.A04(1.0f);
                    abstractC12732tK.A01 = true;
                    abstractC12732tK.A04.A02();
                }
            }
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AbstractC12732tK(@NotNull AbstractC12272sP abstractC12272sP, @NotNull C13092uL c13092uL, final C2tM c2tM) {
        super(abstractC12272sP);
        this.A06 = c2tM;
        this.A03 = c13092uL;
        InterfaceC12282sQ interfaceC12282sQ = c13092uL.A05;
        C2PO.A0E(interfaceC12282sQ);
        this.A05 = interfaceC12282sQ;
        C13172uT c13172uT = c13092uL.A07.A04;
        C2PO.A0E(c13172uT);
        this.A02 = c13172uT;
        this.A04 = new C12962tu(new C2vP() { // from class: X.2tJ
            /* JADX WARN: Can't wrap try/catch for region: R(18:(23:117|(1:(1:120))|121|54|55|56|57|58|59|60|(1:62)|64|(1:66)|(1:68)|69|(1:71)|72|(1:74)|75|76|(1:78)|79|80)(3:43|44|(1:46)(1:116))|57|58|59|60|(0)|64|(0)|(0)|69|(0)|72|(0)|75|76|(0)|79|80) */
            /* JADX WARN: Can't wrap try/catch for region: R(3:(18:(23:117|(1:(1:120))|121|54|55|56|57|58|59|60|(1:62)|64|(1:66)|(1:68)|69|(1:71)|72|(1:74)|75|76|(1:78)|79|80)(3:43|44|(1:46)(1:116))|57|58|59|60|(0)|64|(0)|(0)|69|(0)|72|(0)|75|76|(0)|79|80)|55|56) */
            /* JADX WARN: Code restructure failed: missing block: B:29:0x009d, code lost:
            
                if ((r28 & 8) == 8) goto L29;
             */
            /* JADX WARN: Code restructure failed: missing block: B:87:0x01b1, code lost:
            
                r1 = e;
             */
            /* JADX WARN: Code restructure failed: missing block: B:88:0x022c, code lost:
            
                r10.A6f(r7, "DecodeProducer", r1, kotlin.AbstractC12732tK.A00(r2, r11, r8, r23, r20, r21, r22, r13, r25));
                kotlin.AbstractC12732tK.A01(r8, true);
                ((kotlin.AbstractC12982tw) r8).A00.A06(r1);
             */
            /* JADX WARN: Code restructure failed: missing block: B:92:0x022a, code lost:
            
                r1 = e;
             */
            /* JADX WARN: Code restructure failed: missing block: B:93:0x022b, code lost:
            
                r2 = null;
             */
            /* JADX WARN: Removed duplicated region for block: B:62:0x0124 A[Catch: Exception -> 0x01b1, all -> 0x0251, TRY_LEAVE, TryCatch #0 {all -> 0x0251, blocks: (B:34:0x00c1, B:35:0x00c3, B:38:0x00c8, B:39:0x00c9, B:40:0x00ca, B:44:0x00df, B:46:0x00e3, B:47:0x00ea, B:49:0x00ee, B:53:0x010a, B:54:0x0110, B:56:0x0115, B:58:0x0117, B:60:0x011f, B:62:0x0124, B:64:0x0126, B:66:0x0164, B:68:0x017b, B:69:0x0180, B:71:0x0190, B:72:0x0197, B:78:0x01a7, B:85:0x0250, B:84:0x024d, B:88:0x022c, B:91:0x01b4, B:95:0x01b6, B:97:0x01cc, B:102:0x020f, B:104:0x01e3, B:106:0x01ef, B:108:0x0205, B:111:0x020b, B:114:0x0229, B:113:0x0212, B:115:0x0100, B:116:0x00f9, B:117:0x00d6, B:121:0x0107, B:124:0x024b, B:37:0x00c4, B:76:0x019d), top: B:33:0x00c1, inners: #4, #5 }] */
            /* JADX WARN: Removed duplicated region for block: B:66:0x0164 A[Catch: all -> 0x0251, TryCatch #0 {all -> 0x0251, blocks: (B:34:0x00c1, B:35:0x00c3, B:38:0x00c8, B:39:0x00c9, B:40:0x00ca, B:44:0x00df, B:46:0x00e3, B:47:0x00ea, B:49:0x00ee, B:53:0x010a, B:54:0x0110, B:56:0x0115, B:58:0x0117, B:60:0x011f, B:62:0x0124, B:64:0x0126, B:66:0x0164, B:68:0x017b, B:69:0x0180, B:71:0x0190, B:72:0x0197, B:78:0x01a7, B:85:0x0250, B:84:0x024d, B:88:0x022c, B:91:0x01b4, B:95:0x01b6, B:97:0x01cc, B:102:0x020f, B:104:0x01e3, B:106:0x01ef, B:108:0x0205, B:111:0x020b, B:114:0x0229, B:113:0x0212, B:115:0x0100, B:116:0x00f9, B:117:0x00d6, B:121:0x0107, B:124:0x024b, B:37:0x00c4, B:76:0x019d), top: B:33:0x00c1, inners: #4, #5 }] */
            /* JADX WARN: Removed duplicated region for block: B:68:0x017b A[Catch: all -> 0x0251, TryCatch #0 {all -> 0x0251, blocks: (B:34:0x00c1, B:35:0x00c3, B:38:0x00c8, B:39:0x00c9, B:40:0x00ca, B:44:0x00df, B:46:0x00e3, B:47:0x00ea, B:49:0x00ee, B:53:0x010a, B:54:0x0110, B:56:0x0115, B:58:0x0117, B:60:0x011f, B:62:0x0124, B:64:0x0126, B:66:0x0164, B:68:0x017b, B:69:0x0180, B:71:0x0190, B:72:0x0197, B:78:0x01a7, B:85:0x0250, B:84:0x024d, B:88:0x022c, B:91:0x01b4, B:95:0x01b6, B:97:0x01cc, B:102:0x020f, B:104:0x01e3, B:106:0x01ef, B:108:0x0205, B:111:0x020b, B:114:0x0229, B:113:0x0212, B:115:0x0100, B:116:0x00f9, B:117:0x00d6, B:121:0x0107, B:124:0x024b, B:37:0x00c4, B:76:0x019d), top: B:33:0x00c1, inners: #4, #5 }] */
            /* JADX WARN: Removed duplicated region for block: B:71:0x0190 A[Catch: all -> 0x0251, TryCatch #0 {all -> 0x0251, blocks: (B:34:0x00c1, B:35:0x00c3, B:38:0x00c8, B:39:0x00c9, B:40:0x00ca, B:44:0x00df, B:46:0x00e3, B:47:0x00ea, B:49:0x00ee, B:53:0x010a, B:54:0x0110, B:56:0x0115, B:58:0x0117, B:60:0x011f, B:62:0x0124, B:64:0x0126, B:66:0x0164, B:68:0x017b, B:69:0x0180, B:71:0x0190, B:72:0x0197, B:78:0x01a7, B:85:0x0250, B:84:0x024d, B:88:0x022c, B:91:0x01b4, B:95:0x01b6, B:97:0x01cc, B:102:0x020f, B:104:0x01e3, B:106:0x01ef, B:108:0x0205, B:111:0x020b, B:114:0x0229, B:113:0x0212, B:115:0x0100, B:116:0x00f9, B:117:0x00d6, B:121:0x0107, B:124:0x024b, B:37:0x00c4, B:76:0x019d), top: B:33:0x00c1, inners: #4, #5 }] */
            /* JADX WARN: Removed duplicated region for block: B:74:0x019c  */
            /* JADX WARN: Removed duplicated region for block: B:78:0x01a7 A[Catch: all -> 0x0251, TRY_ENTER, TRY_LEAVE, TryCatch #0 {all -> 0x0251, blocks: (B:34:0x00c1, B:35:0x00c3, B:38:0x00c8, B:39:0x00c9, B:40:0x00ca, B:44:0x00df, B:46:0x00e3, B:47:0x00ea, B:49:0x00ee, B:53:0x010a, B:54:0x0110, B:56:0x0115, B:58:0x0117, B:60:0x011f, B:62:0x0124, B:64:0x0126, B:66:0x0164, B:68:0x017b, B:69:0x0180, B:71:0x0190, B:72:0x0197, B:78:0x01a7, B:85:0x0250, B:84:0x024d, B:88:0x022c, B:91:0x01b4, B:95:0x01b6, B:97:0x01cc, B:102:0x020f, B:104:0x01e3, B:106:0x01ef, B:108:0x0205, B:111:0x020b, B:114:0x0229, B:113:0x0212, B:115:0x0100, B:116:0x00f9, B:117:0x00d6, B:121:0x0107, B:124:0x024b, B:37:0x00c4, B:76:0x019d), top: B:33:0x00c1, inners: #4, #5 }] */
            @Override // kotlin.C2vP
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void A8E(@org.jetbrains.annotations.Nullable kotlin.C12342sa r27, int r28) {
                /*
                    Method dump skipped, instructions count: 599
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C12722tJ.A8E(X.2sa, int):void");
            }
        }, c2tM.A03);
        c13092uL.A04(new C2uX(this));
    }

    public static final Map A00(C2vF c2vF, C2vM c2vM, AbstractC12732tK abstractC12732tK, String str, String str2, String str3, String str4, long j, boolean z) {
        HashMap A0p;
        Object obj;
        String str5 = null;
        if (!abstractC12732tK.A05.A83(abstractC12732tK.A03, "DecodeProducer")) {
            return null;
        }
        String valueOf = String.valueOf(j);
        String valueOf2 = String.valueOf(c2vM.A02);
        String valueOf3 = String.valueOf(z);
        if (c2vF != null && (obj = ((AbstractC13012tz) c2vF).A00.get("non_fatal_decode_error")) != null) {
            str5 = obj.toString();
        }
        if (c2vF instanceof C12692tG) {
            Bitmap bitmap = ((C12692tG) c2vF).A04;
            C2PO.A0E(bitmap);
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append(bitmap.getWidth());
            A0g.append('x');
            String A0n = C1Ge.A0n(A0g, bitmap.getHeight());
            A0p = C1Ge.A0p(8);
            A0p.put("bitmapSize", A0n);
            A0p.put("queueTime", valueOf);
            A0p.put("hasGoodQuality", valueOf2);
            A0p.put("isFinal", valueOf3);
            A0p.put("encodedImageSize", str2);
            A0p.put("imageFormat", str);
            A0p.put("requestedImageSize", str3);
            A0p.put("sampleSize", str4);
            A0p.put("byteCount", C1Ge.A0n(AnonymousClass001.A0g(), bitmap.getByteCount()));
        } else {
            A0p = C1Ge.A0p(7);
            A0p.put("queueTime", valueOf);
            A0p.put("hasGoodQuality", valueOf2);
            A0p.put("isFinal", valueOf3);
            A0p.put("encodedImageSize", str2);
            A0p.put("imageFormat", str);
            A0p.put("requestedImageSize", str3);
            A0p.put("sampleSize", str4);
        }
        if (str5 != null) {
            A0p.put("non_fatal_decode_error", str5);
        }
        return new C0Nh(A0p);
    }

    @Override // kotlin.AbstractC12982tw, kotlin.AbstractC12272sP
    public final void A07(float f) {
        super.A07(f * 0.99f);
    }
}
