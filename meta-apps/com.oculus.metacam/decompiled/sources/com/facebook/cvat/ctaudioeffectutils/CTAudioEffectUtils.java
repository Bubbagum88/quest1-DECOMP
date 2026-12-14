package com.facebook.cvat.ctaudioeffectutils;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class CTAudioEffectUtils {

    @NotNull
    public static final CTAudioEffectUtils INSTANCE = new CTAudioEffectUtils();

    /* JADX WARN: Code restructure failed: missing block: B:14:0x004c, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0052, code lost:
    
        if (r26 <= 0) goto L22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0054, code lost:
    
        r7.seekTo(r26, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0057, code lost:
    
        if (r6 == null) goto L62;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0059, code lost:
    
        r6.configure(r5, (android.view.Surface) null, (android.media.MediaCrypto) null, 0);
        r6.start();
        r5 = new android.media.MediaCodec.BufferInfo();
        r20 = r6.getInputBuffers();
        kotlin.jvm.internal.Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(r20);
        r19 = r6.getOutputBuffers();
        kotlin.jvm.internal.Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(r19);
        r4 = new byte[0];
        r9 = 0;
        r18 = false;
        r17 = false;
        r16 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x007b, code lost:
    
        if (r18 != false) goto L75;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x007d, code lost:
    
        if (r17 != false) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x007f, code lost:
    
        r22 = r6.dequeueInputBuffer(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0083, code lost:
    
        if (r22 < 0) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0085, code lost:
    
        r24 = r7.readSampleData(r20[r22], 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x008b, code lost:
    
        if (r24 < 0) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x008f, code lost:
    
        if (r28 <= r26) goto L56;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0097, code lost:
    
        if (r28 >= r7.getSampleTime()) goto L56;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0108, code lost:
    
        r6.queueInputBuffer(r22, 0, r24, r7.getSampleTime(), 0);
        r7.advance();
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0099, code lost:
    
        r6.queueInputBuffer(r22, 0, 0, 0, 4);
        r17 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x00a8, code lost:
    
        r12 = r6.dequeueOutputBuffer(r5, 5000);
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x00ad, code lost:
    
        if (r12 < 0) goto L48;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x00ed, code lost:
    
        if (r12 != (-3)) goto L76;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x00ef, code lost:
    
        r19 = r6.getOutputBuffers();
        kotlin.jvm.internal.Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(r19);
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x0104, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00b1, code lost:
    
        if (r5.size <= 0) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00b3, code lost:
    
        r11 = r19[r12];
        r11.position(r5.offset);
        r11.limit(r5.offset + r5.size);
        r13 = r5.size;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00c7, code lost:
    
        if ((r16 + r13) < r4.length) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00c9, code lost:
    
        r4 = java.util.Arrays.copyOf(r4, r16 + r13);
        kotlin.jvm.internal.Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00d2, code lost:
    
        r2 = r5.presentationTimeUs;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00d6, code lost:
    
        if (r2 >= r26) goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00d8, code lost:
    
        r9 = r26 - r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00da, code lost:
    
        r3 = r5.size;
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00dd, code lost:
    
        if (r2 >= r3) goto L81;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00df, code lost:
    
        r4[r16] = r11.get(r2);
        r2 = r2 + 1;
        r16 = r16 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00fd, code lost:
    
        if ((r5.flags & 4) == 0) goto L54;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00ff, code lost:
    
        r18 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x0101, code lost:
    
        r6.releaseOutputBuffer(r12, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x011b, code lost:
    
        if (r9 <= r2) goto L60;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x011d, code lost:
    
        kotlin.collections.ArraysKt___ArraysKt.drop(r4, (((int) java.lang.Math.floor((r6.getOutputFormat().getInteger("sample-rate") / 1000000) * r9)) * r6.getOutputFormat().getInteger("channel-count")) * 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x0144, code lost:
    
        r7.release();
        r6.stop();
        r6.release();
        r0 = java.nio.ByteBuffer.wrap(r4);
        kotlin.jvm.internal.Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x0154, code lost:
    
        return r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x0160, code lost:
    
        throw new java.lang.IllegalStateException("Null decoder".toString());
     */
    @kotlin.jvm.JvmStatic
    @org.jetbrains.annotations.NotNull
    @kotlin.jvm.JvmOverloads
    @android.annotation.TargetApi(16)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.nio.ByteBuffer readAudioData(@org.jetbrains.annotations.NotNull java.lang.String r25, long r26, long r28) {
        /*
            Method dump skipped, instructions count: 369
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.cvat.ctaudioeffectutils.CTAudioEffectUtils.readAudioData(java.lang.String, long, long):java.nio.ByteBuffer");
    }
}
