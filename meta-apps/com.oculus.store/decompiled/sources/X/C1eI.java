package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1eI, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1eI {
    public static final C35791mq A00(final Integer num, final int i) {
        int i2;
        final int i3 = 1;
        if (i == -2) {
            if (num == C1VU.A00) {
                AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C35791mq.A05;
                C1eU c1eU = C1eL.A00;
                i2 = C1eU.A00;
                return new C35791mq(i2);
            }
            return new C35791mq<E>(i3, num) { // from class: X.1ms
                public final Integer A00;

                {
                    super(i3);
                    this.A00 = num;
                    if (num == C1VU.A00) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0O("This implementation does not support suspension for senders, use ", C36411nq.A02.A03(C35791mq.class), " instead"));
                    }
                    if (i3 < 1) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0K("Buffered channel capacity must be at least 1, but ", " was specified", i3));
                    }
                }

                /* JADX WARN: Multi-variable type inference failed */
                private final Object A04(Object obj) {
                    InterfaceC36311ng interfaceC36311ng;
                    if (this.A00 != C1VU.A0C) {
                        Object obj2 = AbstractC35861mx.A03;
                        C35821mt c35821mt = (C35821mt) C35791mq.A09.get(this);
                        while (true) {
                            long andIncrement = C35791mq.A04.getAndIncrement(this);
                            long j = 1152921504606846975L & andIncrement;
                            boolean zA0F = C35791mq.A0F(this, andIncrement, false);
                            int i4 = AbstractC35861mx.A01;
                            long j2 = i4;
                            long j3 = j / j2;
                            int i5 = (int) (j % j2);
                            if (((AbstractC35941n5) c35821mt).A00 != j3) {
                                C35821mt c35821mtA06 = C35791mq.A06(this, c35821mt, j3);
                                if (c35821mtA06 != null) {
                                    c35821mt = c35821mtA06;
                                } else if (zA0F) {
                                    break;
                                }
                            }
                            int iA00 = C35791mq.A00(obj, obj2, this, c35821mt, i5, j, zA0F);
                            if (iA00 == 0) {
                                c35821mt.A01();
                                break;
                            }
                            if (iA00 == 1) {
                                break;
                            }
                            if (iA00 != 2) {
                                if (iA00 == 3) {
                                    throw new IllegalStateException("unexpected");
                                }
                                if (iA00 != 4) {
                                    c35821mt.A01();
                                } else if (j < C35791mq.A03.get(this)) {
                                    c35821mt.A01();
                                }
                            } else if (zA0F) {
                                c35821mt.A05();
                            } else {
                                if ((obj2 instanceof InterfaceC36311ng) && (interfaceC36311ng = (InterfaceC36311ng) obj2) != null) {
                                    interfaceC36311ng.ABN(c35821mt, i5 + i4);
                                }
                                A0I((((AbstractC35941n5) c35821mt).A00 * j2) + i5);
                            }
                        }
                        return new C15010lq(A0H());
                    }
                    Object objANb = super.ANb(obj);
                    if ((!(objANb instanceof C0OS)) || (objANb instanceof C15010lq)) {
                        return objANb;
                    }
                    return C2RN.A00;
                }

                @Override // X.C35791mq
                public final boolean A0K() {
                    return AnonymousClass000.A1X(this.A00, C1VU.A01);
                }

                @Override // X.C35791mq, X.InterfaceC31031eG
                public final Object ALN(E e, InterfaceC17170qF<? super C2RN> interfaceC17170qF) throws Throwable {
                    if (A04(e) instanceof C15010lq) {
                        throw A0H();
                    }
                    return C2RN.A00;
                }

                @Override // X.C35791mq, X.InterfaceC31031eG
                public final Object ANb(E e) {
                    return A04(e);
                }
            };
        }
        if (i == -1) {
            if (num != C1VU.A00) {
                throw new IllegalArgumentException("CONFLATED capacity cannot be used with non-default onBufferOverflow");
            }
            final Integer num2 = C1VU.A01;
            return new C35791mq<E>(i3, num2) { // from class: X.1ms
                public final Integer A00;

                {
                    super(i3);
                    this.A00 = num2;
                    if (num2 == C1VU.A00) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0O("This implementation does not support suspension for senders, use ", C36411nq.A02.A03(C35791mq.class), " instead"));
                    }
                    if (i3 < 1) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0K("Buffered channel capacity must be at least 1, but ", " was specified", i3));
                    }
                }

                /* JADX WARN: Multi-variable type inference failed */
                private final Object A04(Object obj) {
                    InterfaceC36311ng interfaceC36311ng;
                    if (this.A00 != C1VU.A0C) {
                        Object obj2 = AbstractC35861mx.A03;
                        C35821mt c35821mt = (C35821mt) C35791mq.A09.get(this);
                        while (true) {
                            long andIncrement = C35791mq.A04.getAndIncrement(this);
                            long j = 1152921504606846975L & andIncrement;
                            boolean zA0F = C35791mq.A0F(this, andIncrement, false);
                            int i4 = AbstractC35861mx.A01;
                            long j2 = i4;
                            long j3 = j / j2;
                            int i5 = (int) (j % j2);
                            if (((AbstractC35941n5) c35821mt).A00 != j3) {
                                C35821mt c35821mtA06 = C35791mq.A06(this, c35821mt, j3);
                                if (c35821mtA06 != null) {
                                    c35821mt = c35821mtA06;
                                } else if (zA0F) {
                                    break;
                                }
                            }
                            int iA00 = C35791mq.A00(obj, obj2, this, c35821mt, i5, j, zA0F);
                            if (iA00 == 0) {
                                c35821mt.A01();
                                break;
                            }
                            if (iA00 == 1) {
                                break;
                            }
                            if (iA00 != 2) {
                                if (iA00 == 3) {
                                    throw new IllegalStateException("unexpected");
                                }
                                if (iA00 != 4) {
                                    c35821mt.A01();
                                } else if (j < C35791mq.A03.get(this)) {
                                    c35821mt.A01();
                                }
                            } else if (zA0F) {
                                c35821mt.A05();
                            } else {
                                if ((obj2 instanceof InterfaceC36311ng) && (interfaceC36311ng = (InterfaceC36311ng) obj2) != null) {
                                    interfaceC36311ng.ABN(c35821mt, i5 + i4);
                                }
                                A0I((((AbstractC35941n5) c35821mt).A00 * j2) + i5);
                            }
                        }
                        return new C15010lq(A0H());
                    }
                    Object objANb = super.ANb(obj);
                    if ((!(objANb instanceof C0OS)) || (objANb instanceof C15010lq)) {
                        return objANb;
                    }
                    return C2RN.A00;
                }

                @Override // X.C35791mq
                public final boolean A0K() {
                    return AnonymousClass000.A1X(this.A00, C1VU.A01);
                }

                @Override // X.C35791mq, X.InterfaceC31031eG
                public final Object ALN(E e, InterfaceC17170qF<? super C2RN> interfaceC17170qF) throws Throwable {
                    if (A04(e) instanceof C15010lq) {
                        throw A0H();
                    }
                    return C2RN.A00;
                }

                @Override // X.C35791mq, X.InterfaceC31031eG
                public final Object ANb(E e) {
                    return A04(e);
                }
            };
        }
        if (i == 0) {
            if (num == C1VU.A00) {
                i2 = 0;
            }
            return new C35791mq<E>(i3, num) { // from class: X.1ms
                public final Integer A00;

                {
                    super(i3);
                    this.A00 = num;
                    if (num == C1VU.A00) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0O("This implementation does not support suspension for senders, use ", C36411nq.A02.A03(C35791mq.class), " instead"));
                    }
                    if (i3 < 1) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0K("Buffered channel capacity must be at least 1, but ", " was specified", i3));
                    }
                }

                /* JADX WARN: Multi-variable type inference failed */
                private final Object A04(Object obj) {
                    InterfaceC36311ng interfaceC36311ng;
                    if (this.A00 != C1VU.A0C) {
                        Object obj2 = AbstractC35861mx.A03;
                        C35821mt c35821mt = (C35821mt) C35791mq.A09.get(this);
                        while (true) {
                            long andIncrement = C35791mq.A04.getAndIncrement(this);
                            long j = 1152921504606846975L & andIncrement;
                            boolean zA0F = C35791mq.A0F(this, andIncrement, false);
                            int i4 = AbstractC35861mx.A01;
                            long j2 = i4;
                            long j3 = j / j2;
                            int i5 = (int) (j % j2);
                            if (((AbstractC35941n5) c35821mt).A00 != j3) {
                                C35821mt c35821mtA06 = C35791mq.A06(this, c35821mt, j3);
                                if (c35821mtA06 != null) {
                                    c35821mt = c35821mtA06;
                                } else if (zA0F) {
                                    break;
                                }
                            }
                            int iA00 = C35791mq.A00(obj, obj2, this, c35821mt, i5, j, zA0F);
                            if (iA00 == 0) {
                                c35821mt.A01();
                                break;
                            }
                            if (iA00 == 1) {
                                break;
                            }
                            if (iA00 != 2) {
                                if (iA00 == 3) {
                                    throw new IllegalStateException("unexpected");
                                }
                                if (iA00 != 4) {
                                    c35821mt.A01();
                                } else if (j < C35791mq.A03.get(this)) {
                                    c35821mt.A01();
                                }
                            } else if (zA0F) {
                                c35821mt.A05();
                            } else {
                                if ((obj2 instanceof InterfaceC36311ng) && (interfaceC36311ng = (InterfaceC36311ng) obj2) != null) {
                                    interfaceC36311ng.ABN(c35821mt, i5 + i4);
                                }
                                A0I((((AbstractC35941n5) c35821mt).A00 * j2) + i5);
                            }
                        }
                        return new C15010lq(A0H());
                    }
                    Object objANb = super.ANb(obj);
                    if ((!(objANb instanceof C0OS)) || (objANb instanceof C15010lq)) {
                        return objANb;
                    }
                    return C2RN.A00;
                }

                @Override // X.C35791mq
                public final boolean A0K() {
                    return AnonymousClass000.A1X(this.A00, C1VU.A01);
                }

                @Override // X.C35791mq, X.InterfaceC31031eG
                public final Object ALN(E e, InterfaceC17170qF<? super C2RN> interfaceC17170qF) throws Throwable {
                    if (A04(e) instanceof C15010lq) {
                        throw A0H();
                    }
                    return C2RN.A00;
                }

                @Override // X.C35791mq, X.InterfaceC31031eG
                public final Object ANb(E e) {
                    return A04(e);
                }
            };
        }
        i2 = Integer.MAX_VALUE;
        if (i != Integer.MAX_VALUE) {
            return num == C1VU.A00 ? new C35791mq(i) : new C35791mq<E>(i, num) { // from class: X.1ms
                public final Integer A00;

                {
                    super(i);
                    this.A00 = num;
                    if (num == C1VU.A00) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0O("This implementation does not support suspension for senders, use ", C36411nq.A02.A03(C35791mq.class), " instead"));
                    }
                    if (i < 1) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0K("Buffered channel capacity must be at least 1, but ", " was specified", i));
                    }
                }

                /* JADX WARN: Multi-variable type inference failed */
                private final Object A04(Object obj) {
                    InterfaceC36311ng interfaceC36311ng;
                    if (this.A00 != C1VU.A0C) {
                        Object obj2 = AbstractC35861mx.A03;
                        C35821mt c35821mt = (C35821mt) C35791mq.A09.get(this);
                        while (true) {
                            long andIncrement = C35791mq.A04.getAndIncrement(this);
                            long j = 1152921504606846975L & andIncrement;
                            boolean zA0F = C35791mq.A0F(this, andIncrement, false);
                            int i4 = AbstractC35861mx.A01;
                            long j2 = i4;
                            long j3 = j / j2;
                            int i5 = (int) (j % j2);
                            if (((AbstractC35941n5) c35821mt).A00 != j3) {
                                C35821mt c35821mtA06 = C35791mq.A06(this, c35821mt, j3);
                                if (c35821mtA06 != null) {
                                    c35821mt = c35821mtA06;
                                } else if (zA0F) {
                                    break;
                                }
                            }
                            int iA00 = C35791mq.A00(obj, obj2, this, c35821mt, i5, j, zA0F);
                            if (iA00 == 0) {
                                c35821mt.A01();
                                break;
                            }
                            if (iA00 == 1) {
                                break;
                            }
                            if (iA00 != 2) {
                                if (iA00 == 3) {
                                    throw new IllegalStateException("unexpected");
                                }
                                if (iA00 != 4) {
                                    c35821mt.A01();
                                } else if (j < C35791mq.A03.get(this)) {
                                    c35821mt.A01();
                                }
                            } else if (zA0F) {
                                c35821mt.A05();
                            } else {
                                if ((obj2 instanceof InterfaceC36311ng) && (interfaceC36311ng = (InterfaceC36311ng) obj2) != null) {
                                    interfaceC36311ng.ABN(c35821mt, i5 + i4);
                                }
                                A0I((((AbstractC35941n5) c35821mt).A00 * j2) + i5);
                            }
                        }
                        return new C15010lq(A0H());
                    }
                    Object objANb = super.ANb(obj);
                    if ((!(objANb instanceof C0OS)) || (objANb instanceof C15010lq)) {
                        return objANb;
                    }
                    return C2RN.A00;
                }

                @Override // X.C35791mq
                public final boolean A0K() {
                    return AnonymousClass000.A1X(this.A00, C1VU.A01);
                }

                @Override // X.C35791mq, X.InterfaceC31031eG
                public final Object ALN(E e, InterfaceC17170qF<? super C2RN> interfaceC17170qF) throws Throwable {
                    if (A04(e) instanceof C15010lq) {
                        throw A0H();
                    }
                    return C2RN.A00;
                }

                @Override // X.C35791mq, X.InterfaceC31031eG
                public final Object ANb(E e) {
                    return A04(e);
                }
            };
        }
        return new C35791mq(i2);
    }
}
