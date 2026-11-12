package X;

/* renamed from: X.0bS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09590bS extends Exception {
    public final C09490bI inputAudioFormat;

    public C09590bS(C09490bI c09490bI, String str) {
        super(AnonymousClass002.A0l(c09490bI, " ", AnonymousClass002.A0u(str)));
        this.inputAudioFormat = c09490bI;
    }

    public static C09590bS A00(C09490bI c09490bI) {
        return new C09590bS(c09490bI, "Unhandled input format:");
    }
}
