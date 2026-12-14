package com.facebook.mediastreaming.opt.audioenhancement;

import kotlin.Metadata;

@Metadata
/* loaded from: classes.dex */
public final class AndroidAudioEnhancementPlaybackImpl$start$1 implements Runnable {
    public final /* synthetic */ AndroidAudioEnhancementPlaybackImpl this$0;

    public AndroidAudioEnhancementPlaybackImpl$start$1(AndroidAudioEnhancementPlaybackImpl androidAudioEnhancementPlaybackImpl) {
        this.this$0 = androidAudioEnhancementPlaybackImpl;
    }

    /* JADX WARN: Code restructure failed: missing block: B:76:0x011c, code lost:
    
        r0 = r7.fileData;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x011e, code lost:
    
        if (r0 != null) goto L67;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x0120, code lost:
    
        kotlin.jvm.internal.Intrinsics.throwUninitializedPropertyAccessException("fileData");
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x012a, code lost:
    
        throw new java.lang.RuntimeException("Redex: Unreachable code after no-return invoke");
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x012f, code lost:
    
        if (r0.hasRemaining() != false) goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0131, code lost:
    
        r0 = r7.audioTrack;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0133, code lost:
    
        if (r0 == null) goto L72;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x0135, code lost:
    
        r0.stop();
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x0138, code lost:
    
        r7.callbacks.onPlaybackPlayCompleted();
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x013d, code lost:
    
        com.facebook.debug.log.BLog.i("mss:AndroidAudioEnhancementPlaybackImpl", "Audio file reading thread stopping");
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x0142, code lost:
    
        return;
     */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            Method dump skipped, instructions count: 330
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mediastreaming.opt.audioenhancement.AndroidAudioEnhancementPlaybackImpl$start$1.run():void");
    }
}
