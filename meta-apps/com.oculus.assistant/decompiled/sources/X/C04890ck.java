package X;

/* renamed from: X.0ck, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04890ck {
    public int A00;
    public long A01;
    public long A02;
    public long A03;

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("AssistantMessageMetrics{mPostTimeInMs=");
        A0O.append(this.A03);
        A0O.append(", mBroadcastTimeInMs=");
        A0O.append(this.A01);
        A0O.append(", mNumSubscribers=");
        A0O.append(this.A00);
        A0O.append(", mElapsedTimeFromPostToBroadcast=");
        A0O.append(this.A02);
        return AnonymousClass000.A0J(A0O, '}');
    }
}
