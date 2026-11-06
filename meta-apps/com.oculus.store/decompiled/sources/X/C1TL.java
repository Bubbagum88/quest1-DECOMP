package X;

/* renamed from: X.1TL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1TL extends C01K {
    public final C2O1<C27261Sz, C2RN> A00;
    public final C2O1<String, C2RN> A01;
    public final C2O1<Integer, C2RN> A02;
    public final C2O1<String, C2RN> A03;
    public final C2O1<String, C2RN> A04;
    public final C2O1<C1TA, C2RN> A05;

    /* JADX WARN: Multi-variable type inference failed */
    public C1TL(C2O1<? super String, C2RN> c2o1, C2O1<? super Integer, C2RN> c2o12, C2O1<? super String, C2RN> c2o13, C2O1<? super String, C2RN> c2o14, C2O1<? super C27261Sz, C2RN> c2o15, C2O1<? super C1TA, C2RN> c2o16) {
        this.A04 = c2o1;
        this.A02 = c2o12;
        this.A03 = c2o13;
        this.A01 = c2o14;
        this.A00 = c2o15;
        this.A05 = c2o16;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1TL) {
                C1TL c1tl = (C1TL) obj;
                if (!C12060fs.areEqual(this.A04, c1tl.A04) || !C12060fs.areEqual(this.A02, c1tl.A02) || !C12060fs.areEqual(this.A03, c1tl.A03) || !C12060fs.areEqual(this.A01, c1tl.A01) || !C12060fs.areEqual(this.A00, c1tl.A00) || !C12060fs.areEqual(this.A05, c1tl.A05)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A05, AnonymousClass001.A0C(this.A00, AnonymousClass001.A0C(this.A01, AnonymousClass001.A0C(this.A03, AnonymousClass001.A0C(this.A02, AnonymousClass000.A05(this.A04))))));
    }

    public final String toString() {
        C2O1<String, C2RN> c2o1 = this.A04;
        C2O1<Integer, C2RN> c2o12 = this.A02;
        C2O1<String, C2RN> c2o13 = this.A03;
        C2O1<String, C2RN> c2o14 = this.A01;
        C2O1<C27261Sz, C2RN> c2o15 = this.A00;
        C2O1<C1TA, C2RN> c2o16 = this.A05;
        StringBuilder sbA0n = AnonymousClass000.A0n(c2o1, "Callbacks(onStarted=");
        sbA0n.append(", onMicAudioLevel=");
        sbA0n.append(c2o12);
        sbA0n.append(", onPartialTranscription=");
        sbA0n.append(c2o13);
        sbA0n.append(", onFinalTranscription=");
        sbA0n.append(c2o14);
        sbA0n.append(", onError=");
        sbA0n.append(c2o15);
        sbA0n.append(", onStopped=");
        return AnonymousClass003.A0Y(c2o16, sbA0n);
    }
}
