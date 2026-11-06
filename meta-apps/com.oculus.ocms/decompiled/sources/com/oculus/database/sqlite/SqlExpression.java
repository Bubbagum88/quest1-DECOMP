package com.oculus.database.sqlite;

import android.database.DatabaseUtils;
import androidx.annotation.VisibleForTesting;
import com.google.common.base.Function;
import com.google.common.base.Preconditions;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.util.Collection;
import java.util.Deque;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AbstractC04570jx;
import kotlin.AnonymousClass000;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes2.dex */
public class SqlExpression {

    @VisibleForTesting
    public static final int SQLITE_MAXIMUM_PARAMETER_COUNT = 450;

    /* renamed from: com.oculus.database.sqlite.SqlExpression$1, reason: invalid class name */
    public class AnonymousClass1 implements Function<Object, String> {
        @Override // com.google.common.base.Function
        public final /* bridge */ /* synthetic */ String apply(@Nullable Object obj) {
            return DatabaseUtils.sqlEscapeString(obj == null ? OculusUserAgent.nullString : obj.toString());
        }
    }

    public static class AndExpression extends ConjunctionExpression {
        public AndExpression() {
            super("AND");
        }
    }

    public static class BinaryExpression extends Expression {
        public final String key;
        public final String operator;
        public final String value;
    }

    public static class EqualityExpression extends BinaryExpression {
    }

    public static abstract class Expression {
    }

    public static class FieldNotNullExpression extends Expression {
        public final String mColumnName;
    }

    public static class GtExpression extends BinaryExpression {
    }

    public static class GteExpression extends BinaryExpression {
    }

    public static class InExpression extends Expression {
        public final Collection<?> inlineValues;
        public final String name;
        public final boolean notIn;
        public final Collection<?> parameterValues;
    }

    public static class LikeExpression extends BinaryExpression {
    }

    public static class LtExpression extends BinaryExpression {
    }

    public static class LteExpression extends BinaryExpression {
    }

    public static class NotExpression extends Expression {
        public Expression original;
    }

    public static class OrExpression extends ConjunctionExpression {
        public OrExpression() {
            super("OR");
        }
    }

    public static class RawExpression extends Expression {
        public final String clause;
    }

    public static class ConjunctionExpression extends Expression {
        public final String conjunction;
        public final List<Expression> expressions = AnonymousClass000.A0c();

        /* renamed from: com.oculus.database.sqlite.SqlExpression$ConjunctionExpression$1, reason: invalid class name */
        public class AnonymousClass1 implements Function<Expression, Iterable<String>> {
            public AnonymousClass1() {
            }

            @Override // com.google.common.base.Function
            public final /* bridge */ /* synthetic */ Iterable<String> apply(Expression expression) {
                ConjunctionExpression conjunctionExpression = (ConjunctionExpression) expression;
                final List<Expression> list = conjunctionExpression.expressions;
                final AnonymousClass1 anonymousClass1 = conjunctionExpression.new AnonymousClass1();
                if (list == null) {
                    throw null;
                }
                final Iterable iterable = new AbstractC04570jx<T>() { // from class: X.0Ro
                    @Override // java.lang.Iterable
                    public final Iterator<T> iterator() {
                        return new C02170Rn(anonymousClass1, list.iterator());
                    }
                };
                return new AbstractC04570jx<T>() { // from class: X.0SH
                    @Override // java.lang.Iterable
                    public final Iterator<T> iterator() {
                        final C02170Rn c02170Rn = new C02170Rn(new Function<Iterable<? extends T>, Iterator<? extends T>>() { // from class: X.0Rp
                            @Override // com.google.common.base.Function
                            public final /* bridge */ /* synthetic */ Object apply(Object obj) {
                                return ((Iterable) obj).iterator();
                            }
                        }, iterable.iterator());
                        return new Iterator<T>(c02170Rn) { // from class: X.0jc

                            @NullableDecl
                            public Deque<Iterator<? extends Iterator<? extends T>>> A00;
                            public Iterator<? extends Iterator<? extends T>> A01;
                            public Iterator<? extends T> A02 = AnonymousClass078.A01;

                            @NullableDecl
                            public Iterator<? extends T> A03;

                            /* JADX WARN: Code restructure failed: missing block: B:22:0x0033, code lost:
                            
                                r0 = null;
                             */
                            @Override // java.util.Iterator
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final boolean hasNext() {
                                /*
                                    r3 = this;
                                L0:
                                    java.util.Iterator<? extends T> r0 = r3.A02
                                    if (r0 == 0) goto L74
                                    boolean r0 = r0.hasNext()
                                    if (r0 == 0) goto Lc
                                    r0 = 1
                                    return r0
                                Lc:
                                    java.util.Iterator<? extends java.util.Iterator<? extends T>> r0 = r3.A01
                                    if (r0 == 0) goto L1e
                                    boolean r0 = r0.hasNext()
                                    if (r0 == 0) goto L1e
                                    java.util.Iterator<? extends java.util.Iterator<? extends T>> r0 = r3.A01
                                L18:
                                    r3.A01 = r0
                                    if (r0 != 0) goto L35
                                    r0 = 0
                                    return r0
                                L1e:
                                    java.util.Deque<java.util.Iterator<? extends java.util.Iterator<? extends T>>> r0 = r3.A00
                                    if (r0 == 0) goto L33
                                    boolean r0 = r0.isEmpty()
                                    if (r0 != 0) goto L33
                                    java.util.Deque<java.util.Iterator<? extends java.util.Iterator<? extends T>>> r0 = r3.A00
                                    java.lang.Object r0 = r0.removeFirst()
                                    java.util.Iterator r0 = (java.util.Iterator) r0
                                    r3.A01 = r0
                                    goto Lc
                                L33:
                                    r0 = 0
                                    goto L18
                                L35:
                                    java.lang.Object r2 = r0.next()
                                    java.util.Iterator r2 = (java.util.Iterator) r2
                                    r3.A02 = r2
                                    boolean r0 = r2 instanceof kotlin.C04480jc
                                    if (r0 == 0) goto L0
                                    X.0jc r2 = (kotlin.C04480jc) r2
                                    java.util.Iterator<? extends T> r0 = r2.A02
                                    r3.A02 = r0
                                    java.util.Deque<java.util.Iterator<? extends java.util.Iterator<? extends T>>> r1 = r3.A00
                                    if (r1 != 0) goto L52
                                    java.util.ArrayDeque r1 = new java.util.ArrayDeque
                                    r1.<init>()
                                    r3.A00 = r1
                                L52:
                                    java.util.Iterator<? extends java.util.Iterator<? extends T>> r0 = r3.A01
                                    r1.addFirst(r0)
                                    java.util.Deque<java.util.Iterator<? extends java.util.Iterator<? extends T>>> r0 = r2.A00
                                    if (r0 == 0) goto L6f
                                L5b:
                                    java.util.Deque<java.util.Iterator<? extends java.util.Iterator<? extends T>>> r0 = r2.A00
                                    boolean r0 = r0.isEmpty()
                                    if (r0 != 0) goto L6f
                                    java.util.Deque<java.util.Iterator<? extends java.util.Iterator<? extends T>>> r1 = r3.A00
                                    java.util.Deque<java.util.Iterator<? extends java.util.Iterator<? extends T>>> r0 = r2.A00
                                    java.lang.Object r0 = r0.removeLast()
                                    r1.addFirst(r0)
                                    goto L5b
                                L6f:
                                    java.util.Iterator<? extends java.util.Iterator<? extends T>> r0 = r2.A01
                                    r3.A01 = r0
                                    goto L0
                                L74:
                                    r0 = 0
                                    throw r0
                                */
                                throw new UnsupportedOperationException("Method not decompiled: kotlin.C04480jc.hasNext():boolean");
                            }

                            @Override // java.util.Iterator
                            public final void remove() {
                                Preconditions.checkState(AnonymousClass000.A1I(this.A03), "no calls to next() since the last call to remove()");
                                this.A03.remove();
                                this.A03 = null;
                            }

                            {
                                this.A01 = c02170Rn;
                            }

                            @Override // java.util.Iterator
                            public final T next() {
                                if (!hasNext()) {
                                    throw AnonymousClass000.A0i();
                                }
                                Iterator<? extends T> it = this.A02;
                                this.A03 = it;
                                return it.next();
                            }
                        };
                    }
                };
            }
        }

        public ConjunctionExpression(String str) {
            this.conjunction = str;
        }
    }
}
