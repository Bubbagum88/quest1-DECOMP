package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* JADX INFO: Add missing generic type declarations: [E] */
/* renamed from: X.1n7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class C35961n7<E> extends C2CF implements C2O2<Long, C35821mt<E>, C35821mt<E>> {
    public static final C35961n7 A00 = new C35961n7();

    public C35961n7() {
        super(AbstractC35861mx.class, "createSegment", "createSegment(JLkotlinx/coroutines/channels/ChannelSegment;)Lkotlinx/coroutines/channels/ChannelSegment;", 2, 1);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Long l, Object obj) {
        long jLongValue = l.longValue();
        C35821mt c35821mt = (C35821mt) obj;
        int i = AbstractC35861mx.A01;
        AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = AbstractC35941n5.A01;
        C35791mq<E> c35791mq = c35821mt.A00;
        C12060fs.A0O(c35791mq);
        return new C35821mt(c35791mq, c35821mt, 0, jLongValue);
    }
}
