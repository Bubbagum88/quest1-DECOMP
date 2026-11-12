package X;

import java.util.List;
import java.util.Map;

/* renamed from: X.02b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C004802b implements InterfaceC004902c {
    public volatile InterfaceC004902c A00;
    public volatile InterfaceC011405d A01;

    @Override // X.InterfaceC004902c
    public final void ADM(int i) {
        try {
            this.A00.ADM(i);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onAudioDataSummaryUpdated callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void ADP(C03440Eq c03440Eq) {
        try {
            this.A00.ADP(c03440Eq);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send audio input format change", e, new Object[0]);
        }
    }

    @Override // X.InterfaceC004902c
    public final void ADX(String str, long j) {
        try {
            this.A00.ADX(str, j);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onBlackScreenConfirmed callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void ADY(C000900h c000900h, AnonymousClass005 anonymousClass005, boolean z) {
        try {
            this.A00.ADY(c000900h, anonymousClass005, z);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onBufferingStarted(isPlaying = %s) callback", e, Boolean.valueOf(anonymousClass005.A0n));
        }
    }

    @Override // X.InterfaceC004902c
    public final void ADZ(AnonymousClass005 anonymousClass005, boolean z) {
        try {
            this.A00.ADZ(anonymousClass005, z);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onBufferingStopped(isPlaying = %s) callback", e, Boolean.valueOf(anonymousClass005.A0n));
        }
    }

    @Override // X.InterfaceC004902c
    public final void ADd(AnonymousClass005 anonymousClass005, String str, String str2, String str3, String str4, long j, boolean z) {
        try {
            this.A00.ADd(anonymousClass005, str, str2, str3, str4, j, z);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed send onCancelled() callback", e, new Object[0]);
        }
    }

    @Override // X.InterfaceC004902c
    public final void ADi(String str, boolean z) {
        try {
            this.A00.ADi(str, z);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send codec init start callback", e, new Object[0]);
        }
    }

    @Override // X.InterfaceC004902c
    public final void ADj(String str, boolean z) {
        try {
            this.A00.ADj(str, z);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send codec released callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void ADl(AnonymousClass005 anonymousClass005, String str, String str2, String str3, boolean z) {
        try {
            this.A00.ADl(anonymousClass005, str, str2, str3, z);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onCompletion(isPlaying = %s) callback", e, Boolean.valueOf(anonymousClass005.A0n));
        }
    }

    @Override // X.InterfaceC004902c
    public final void ADr(List<AnonymousClass067> list) {
        try {
            this.A00.ADr(list);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed send onCues(list = %s) callback", e, list);
        }
    }

    @Override // X.InterfaceC004902c
    public final void ADt(long j, String str, boolean z) {
        try {
            this.A00.ADt(j, str, z);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send decoder initialized callback", e, new Object[0]);
        }
    }

    @Override // X.InterfaceC004902c
    public final void ADz(C03440Eq c03440Eq, String str, List<String> list, boolean z) {
        try {
            this.A00.ADz(c03440Eq, str, list, z);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed send onDownstreamFormatChanged() callback", e, new Object[0]);
        }
    }

    @Override // X.InterfaceC004902c
    public final void AE1(C011805i c011805i) {
        try {
            this.A00.AE1(c011805i);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onDrawnToSurface callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AEB(String str, String str2) {
        try {
            this.A00.AEB(str, str2);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed send onEncodedFrameDataReceived() callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AEC(String str, String str2, String str3, String str4, String str5) {
        try {
            this.A00.AEC(str, str2, str3, str4, str5);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onError(errorCode = %s) callback", e, str2);
        }
    }

    @Override // X.InterfaceC004902c
    public final void AEE(String str, String str2, String str3, String str4, String str5, String str6, String str7) {
        try {
            this.A00.AEE(str, str2, str3, str4, str5, str6, str7);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed send onErrorRecoveryAttempt() callback", e, new Object[0]);
        }
    }

    @Override // X.InterfaceC004902c
    public final void AEb(C08f c08f) {
        ((AnonymousClass004) this.A01).A0e = c08f;
    }

    @Override // X.InterfaceC004902c
    public final void AEe(String str, long j) {
        this.A00.AEe(str, j);
    }

    @Override // X.InterfaceC004902c
    public final /* synthetic */ void AEn(String str, Map map) {
    }

    @Override // X.InterfaceC004902c
    public final void AF0(String str, long j, long j2, long j3, long j4) {
        try {
            this.A00.AF0(str, j, j2, j3, j4);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onLatencyJump callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AF3(boolean z) {
        try {
            this.A00.AF3(z);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onLiveInterrupt callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AF4(byte[] bArr, String str, long j, long j2) {
        try {
            this.A00.AF4(bArr, str, j, j2);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onliveEmsg callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AF5(C000900h c000900h) {
        try {
            this.A00.AF5(c000900h);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send live state update", e, new Object[0]);
        }
    }

    @Override // X.InterfaceC004902c
    public final void AF6(C0FR c0fr) {
        try {
            this.A00.AF6(c0fr);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onLiveTraceFrameEvent callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AFO(Object obj) {
        try {
            this.A00.AFO(obj);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onMetadataMsg callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AFT(byte[] bArr, long j) {
        try {
            this.A00.AFT(bArr, j);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onNewAudioData callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AFU(byte[] bArr) {
        try {
            this.A00.AFU(bArr);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onNewPCMBuffer callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AFf(AnonymousClass005 anonymousClass005, String str, String str2, String str3, String str4, String str5, long j, boolean z, boolean z2) {
        try {
            this.A00.AFf(anonymousClass005, str, str2, str3, str4, str5, j, z, z2);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onPaused(isPlaying = %s) callback", e, Boolean.valueOf(anonymousClass005.A0n));
        }
    }

    @Override // X.InterfaceC004902c
    public final void AFg(String str, String str2) {
        this.A00.AFg(str, str2);
    }

    @Override // X.InterfaceC004902c
    public final void AFj() {
        try {
            this.A00.AFj();
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onPlaybackAboutToFinish callback", e, new Object[0]);
        }
    }

    @Override // X.InterfaceC004902c
    public final void AFm(C02F c02f) {
        try {
            this.A00.AFm(c02f);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onPlaybackPositionReached callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AFo(float f) {
        try {
            this.A00.AFo(f);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onLiveTraceFrameEvent callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AFw(AnonymousClass005 anonymousClass005) {
        try {
            this.A00.AFw(anonymousClass005);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onPlayerStateUpdate(isPlaying = %s) callback", e, Boolean.valueOf(anonymousClass005.A0n));
        }
    }

    @Override // X.InterfaceC004902c
    public final void AGB(AnonymousClass005 anonymousClass005, String str) {
        try {
            this.A00.AGB(anonymousClass005, str);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onPrepared callback", e, new Object[0]);
        }
    }

    @Override // X.InterfaceC004902c
    public final void AGW(boolean z, boolean z2) {
        try {
            this.A00.AGW(z, z2);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onRelease(isEvicted = %s) callback", e, Boolean.valueOf(z));
        }
    }

    @Override // X.InterfaceC004902c
    public final void AGx(long j, long j2) {
        try {
            this.A00.AGx(j, j2);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onSeekProcessed callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AGz(AnonymousClass005 anonymousClass005, String str, long j) {
        try {
            this.A00.AGz(anonymousClass005, str, j);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onSeeking callback", e, new Object[0]);
        }
    }

    @Override // X.InterfaceC004902c
    public final void AH3(long j) {
        try {
            this.A00.AH3(j);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed send onServicePlayerListenerDetached() callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AHJ(AnonymousClass005 anonymousClass005, String str, String str2, String str3, String str4, String str5, String str6, String str7, long j, boolean z, boolean z2) {
        try {
            this.A00.AHJ(anonymousClass005, str, str2, str3, str4, str5, str6, str7, j, z, z2);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onStartedPlaying(isPlaying = %s) callback", e, Boolean.valueOf(anonymousClass005.A0n));
        }
    }

    @Override // X.InterfaceC004902c
    public final void AHP() {
        this.A00.AHP();
    }

    @Override // X.InterfaceC004902c
    public final void AHc(List<C01O> list) {
        try {
            this.A00.AHc(list);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send gaps changed callback", e, AnonymousClass000.A1b());
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Eq;LX/0Eq;Ljava/lang/String;Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V */
    @Override // X.InterfaceC004902c
    public final void AHe(C03440Eq c03440Eq, C03440Eq c03440Eq2, String str, String str2, String str3, String str4, String str5, String str6, List list) {
        try {
            this.A00.AHe(c03440Eq, c03440Eq2, str, str2, str3, str4, str5, str6, list);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed send onTrackSelectionFallback() callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AI7(String str, String str2, String str3, String str4) {
        try {
            this.A00.AI7(str, str2, str3, str4);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onVideoIssueDetected callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AIC(float f, int i, int i2) {
        try {
            this.A00.AIC(f, i, i2);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onVideoSizeChanged(width = %d, height = %d) callback", e, Integer.valueOf(i), Integer.valueOf(i2));
        }
    }

    @Override // X.InterfaceC004902c
    public final void AIG(float f) {
        try {
            this.A00.AIG(f);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onVolumeChanged callback", e, AnonymousClass000.A1b());
        }
    }

    @Override // X.InterfaceC004902c
    public final void AIK(String str, String str2, String str3) {
        try {
            this.A00.AIK(str, str2, str3);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onWarn callback", e, new Object[0]);
        }
    }

    @Override // X.InterfaceC004902c
    public final void onImfEventEmsgReceived(byte[] bArr, String str, long j) {
        try {
            this.A00.onImfEventEmsgReceived(bArr, str, j);
        } catch (IllegalStateException e) {
            C00N.A00(this.A01, "Failed to send onImfEventEmsgReceived callback", e, AnonymousClass000.A1b());
        }
    }
}
