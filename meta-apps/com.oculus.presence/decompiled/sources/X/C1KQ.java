package X;

/* renamed from: X.1KQ, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1KQ implements C0uY {
    BuddyListPolling(1),
    /* JADX INFO: Fake field, exist only in values array */
    AdditionalContactsPolling(2),
    Disabled(3),
    /* JADX INFO: Fake field, exist only in values array */
    EnableRealtimeUpdatesOnly(4);

    public final int value;

    @Override // X.C0uY
    public final int getValue() {
        return this.value;
    }

    C1KQ(int i) {
        this.value = i;
    }
}
