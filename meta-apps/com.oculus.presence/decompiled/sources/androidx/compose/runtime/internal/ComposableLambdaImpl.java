package androidx.compose.runtime.internal;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02000zV;
import androidx.compose.runtime.Composer;
import androidx.compose.runtime.RecomposeScope;
import androidx.compose.runtime.ScopeUpdateScope;
import java.util.List;
import kotlin.Unit;
import kotlin.jvm.functions.Function10;
import kotlin.jvm.functions.Function11;
import kotlin.jvm.functions.Function13;
import kotlin.jvm.functions.Function14;
import kotlin.jvm.functions.Function15;
import kotlin.jvm.functions.Function16;
import kotlin.jvm.functions.Function17;
import kotlin.jvm.functions.Function18;
import kotlin.jvm.functions.Function19;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function20;
import kotlin.jvm.functions.Function21;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.functions.Function4;
import kotlin.jvm.functions.Function5;
import kotlin.jvm.functions.Function6;
import kotlin.jvm.functions.Function7;
import kotlin.jvm.functions.Function8;
import kotlin.jvm.functions.Function9;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;

/* loaded from: classes2.dex */
public final class ComposableLambdaImpl implements ComposableLambda {
    public Object _block;
    public final int key;
    public RecomposeScope scope;
    public List scopes;
    public final boolean tracked;

    public final void update(Object obj) {
        Intrinsics.A03(obj, 0);
        if (Intrinsics.areEqual(this._block, obj)) {
            return;
        }
        boolean A1Y = AnonymousClass001.A1Y(this._block);
        this._block = obj;
        if (A1Y) {
            return;
        }
        trackWrite();
    }

    private final void trackRead(Composer composer) {
        RecomposeScope recomposeScope;
        if (!this.tracked || (recomposeScope = composer.getRecomposeScope()) == null) {
            return;
        }
        composer.recordUsed(recomposeScope);
        if (ComposableLambdaKt.replacableWith(this.scope, recomposeScope)) {
            this.scope = recomposeScope;
            return;
        }
        List list = this.scopes;
        if (list == null) {
            list = AnonymousClass000.A0v();
            this.scopes = list;
        } else {
            int size = list.size();
            for (int i = 0; i < size; i++) {
                if (ComposableLambdaKt.replacableWith((RecomposeScope) list.get(i), recomposeScope)) {
                    list.set(i, recomposeScope);
                    return;
                }
            }
        }
        list.add(recomposeScope);
    }

    private final void trackWrite() {
        if (this.tracked) {
            RecomposeScope recomposeScope = this.scope;
            if (recomposeScope != null) {
                recomposeScope.invalidate();
                this.scope = null;
            }
            List list = this.scopes;
            if (list != null) {
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    ((RecomposeScope) list.get(i)).invalidate();
                }
                list.clear();
            }
        }
    }

    public final int getKey() {
        return this.key;
    }

    public ComposableLambdaImpl(int i, boolean z) {
        this.key = i;
        this.tracked = z;
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return invoke((Composer) obj, AnonymousClass001.A07(obj2));
    }

    @Override // kotlin.jvm.functions.Function3
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
        return invoke(obj, (Composer) obj2, AnonymousClass001.A07(obj3));
    }

    @Override // kotlin.jvm.functions.Function4
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4) {
        return invoke(obj, obj2, (Composer) obj3, AnonymousClass001.A07(obj4));
    }

    @Override // kotlin.jvm.functions.Function5
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5) {
        return invoke(obj, obj2, obj3, (Composer) obj4, AnonymousClass001.A07(obj5));
    }

    @Override // kotlin.jvm.functions.Function6
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6) {
        return invoke(obj, obj2, obj3, obj4, (Composer) obj5, AnonymousClass001.A07(obj6));
    }

    public Object invoke(Composer composer, int i) {
        Composer A0O = C02000zV.A0O(composer, this, 0);
        trackRead(A0O);
        int i2 = 1 << 1;
        if (A0O.changed(this)) {
            i2 = 2 << 1;
        }
        int i3 = i | i2;
        Object obj = this._block;
        if (obj != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj, 2);
            Object invoke = ((Function2) obj).invoke(A0O, Integer.valueOf(i3));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                TypeIntrinsics.beforeCheckcastToFunctionOfArity(this, 2);
                endRestartGroup.updateScope(this);
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function2<@[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, kotlin.Any?>");
    }

    public Object invoke(final Object obj, Composer composer, final int i) {
        Composer A0O = C02000zV.A0O(composer, this, 1);
        trackRead(A0O);
        int i2 = 1 << 4;
        if (A0O.changed(this)) {
            i2 = 2 << 4;
        }
        int i3 = i2 | i;
        Object obj2 = this._block;
        if (obj2 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj2, 3);
            Object invoke = ((Function3) obj2).invoke(obj, A0O, Integer.valueOf(i3));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$1
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i4) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, composer2, i | 1);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj3, Object obj4) {
                        invoke((Composer) obj3, AnonymousClass001.A07(obj4));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function3<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, kotlin.Any?>");
    }

    public Object invoke(final Object obj, final Object obj2, Composer composer, final int i) {
        Composer A0O = C02000zV.A0O(composer, this, 2);
        trackRead(A0O);
        int i2 = ((A0O.changed(this) ? 2 : 1) << 7) | i;
        Object obj3 = this._block;
        if (obj3 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj3, 4);
            Object invoke = ((Function4) obj3).invoke(obj, obj2, A0O, Integer.valueOf(i2));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$2
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i3) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, composer2, i | 1);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj4, Object obj5) {
                        invoke((Composer) obj4, AnonymousClass001.A07(obj5));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function4<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, kotlin.Any?>");
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, Composer composer, final int i) {
        Composer A0O = C02000zV.A0O(composer, this, 3);
        trackRead(A0O);
        int i2 = ((A0O.changed(this) ? 2 : 1) << 10) | i;
        Object obj4 = this._block;
        if (obj4 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj4, 5);
            Object invoke = ((Function5) obj4).invoke(obj, obj2, obj3, A0O, Integer.valueOf(i2));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$3
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i3) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, composer2, i | 1);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj5, Object obj6) {
                        invoke((Composer) obj5, AnonymousClass001.A07(obj6));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function5<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, kotlin.Any?>");
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, Composer composer, final int i) {
        Composer A0O = C02000zV.A0O(composer, this, 4);
        trackRead(A0O);
        int i2 = ((A0O.changed(this) ? 2 : 1) << 13) | i;
        Object obj5 = this._block;
        if (obj5 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj5, 6);
            Object invoke = ((Function6) obj5).invoke(obj, obj2, obj3, obj4, A0O, Integer.valueOf(i2));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$4
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i3) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, composer2, i | 1);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj6, Object obj7) {
                        invoke((Composer) obj6, AnonymousClass001.A07(obj7));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function6<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, kotlin.Any?>");
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, Composer composer, final int i) {
        Composer A0O = C02000zV.A0O(composer, this, 5);
        trackRead(A0O);
        int i2 = i | ((A0O.changed(this) ? 2 : 1) << 16);
        Object obj6 = this._block;
        if (obj6 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj6, 7);
            Object invoke = ((Function7) obj6).invoke(obj, obj2, obj3, obj4, obj5, A0O, Integer.valueOf(i2));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$5
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i3) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, obj5, composer2, i | 1);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj7, Object obj8) {
                        invoke((Composer) obj7, AnonymousClass001.A07(obj8));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function7<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, kotlin.Any?>");
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, final Object obj6, Composer composer, final int i) {
        Composer A0O = C02000zV.A0O(composer, this, 6);
        trackRead(A0O);
        int i2 = i | ((A0O.changed(this) ? 2 : 1) << 19);
        Object obj7 = this._block;
        if (obj7 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj7, 8);
            Object invoke = ((Function8) obj7).invoke(obj, obj2, obj3, obj4, obj5, obj6, A0O, Integer.valueOf(i2));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$6
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i3) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, obj5, obj6, composer2, i | 1);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj8, Object obj9) {
                        invoke((Composer) obj8, AnonymousClass001.A07(obj9));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function8<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'p6')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, kotlin.Any?>");
    }

    @Override // kotlin.jvm.functions.Function7
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7) {
        return invoke(obj, obj2, obj3, obj4, obj5, (Composer) obj6, AnonymousClass001.A07(obj7));
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, final Object obj6, final Object obj7, Composer composer, final int i) {
        Composer A0O = C02000zV.A0O(composer, this, 7);
        trackRead(A0O);
        int i2 = i | ((A0O.changed(this) ? 2 : 1) << 22);
        Object obj8 = this._block;
        if (obj8 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj8, 9);
            Object invoke = ((Function9) obj8).invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, A0O, Integer.valueOf(i2));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$7
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i3) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, composer2, i | 1);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj9, Object obj10) {
                        invoke((Composer) obj9, AnonymousClass001.A07(obj10));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function9<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'p6')] kotlin.Any?, @[ParameterName(name = 'p7')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, kotlin.Any?>");
    }

    @Override // kotlin.jvm.functions.Function8
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8) {
        return invoke(obj, obj2, obj3, obj4, obj5, obj6, (Composer) obj7, AnonymousClass001.A07(obj8));
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, final Object obj6, final Object obj7, final Object obj8, Composer composer, final int i) {
        Composer A0O = C02000zV.A0O(composer, this, 8);
        trackRead(A0O);
        int i2 = i | ((A0O.changed(this) ? 2 : 1) << 25);
        Object obj9 = this._block;
        if (obj9 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj9, 10);
            Object invoke = ((Function10) obj9).invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, A0O, Integer.valueOf(i2));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$8
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i3) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, composer2, i | 1);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj10, Object obj11) {
                        invoke((Composer) obj10, AnonymousClass001.A07(obj11));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function10<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'p6')] kotlin.Any?, @[ParameterName(name = 'p7')] kotlin.Any?, @[ParameterName(name = 'p8')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, kotlin.Any?>");
    }

    @Override // kotlin.jvm.functions.Function9
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9) {
        return invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, (Composer) obj8, AnonymousClass001.A07(obj9));
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, final Object obj6, final Object obj7, final Object obj8, final Object obj9, Composer composer, final int i) {
        Composer A0O = C02000zV.A0O(composer, this, 9);
        trackRead(A0O);
        int i2 = i | ((A0O.changed(this) ? 2 : 1) << 28);
        Object obj10 = this._block;
        if (obj10 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj10, 11);
            Object invoke = ((Function11) obj10).invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, A0O, Integer.valueOf(i2));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$9
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i3) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, composer2, i | 1);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj11, Object obj12) {
                        invoke((Composer) obj11, AnonymousClass001.A07(obj12));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function11<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'p6')] kotlin.Any?, @[ParameterName(name = 'p7')] kotlin.Any?, @[ParameterName(name = 'p8')] kotlin.Any?, @[ParameterName(name = 'p9')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, kotlin.Any?>");
    }

    @Override // kotlin.jvm.functions.Function10
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9, Object obj10) {
        return invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, (Composer) obj9, AnonymousClass001.A07(obj10));
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, final Object obj6, final Object obj7, final Object obj8, final Object obj9, final Object obj10, Composer composer, final int i, int i2) {
        Composer A0O = C02000zV.A0O(composer, this, 10);
        trackRead(A0O);
        int i3 = 1 << 1;
        if (A0O.changed(this)) {
            i3 = 2 << 1;
        }
        int i4 = i2 | i3;
        Object obj11 = this._block;
        if (obj11 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj11, 13);
            Object invoke = ((Function13) obj11).invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, A0O, Integer.valueOf(i), Integer.valueOf(i4));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$10
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i5) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl composableLambdaImpl = ComposableLambdaImpl.this;
                        Object obj12 = obj;
                        Object obj13 = obj2;
                        Object obj14 = obj3;
                        Object obj15 = obj4;
                        Object obj16 = obj5;
                        Object obj17 = obj6;
                        Object obj18 = obj7;
                        Object obj19 = obj8;
                        Object obj20 = obj9;
                        Object obj21 = obj10;
                        int i6 = i;
                        composableLambdaImpl.invoke(obj12, obj13, obj14, obj15, obj16, obj17, obj18, obj19, obj20, obj21, composer2, i6 | 1, i6);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj12, Object obj13) {
                        invoke((Composer) obj12, AnonymousClass001.A07(obj13));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function13<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'p6')] kotlin.Any?, @[ParameterName(name = 'p7')] kotlin.Any?, @[ParameterName(name = 'p8')] kotlin.Any?, @[ParameterName(name = 'p9')] kotlin.Any?, @[ParameterName(name = 'p10')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, @[ParameterName(name = 'changed1')] kotlin.Int, kotlin.Any?>");
    }

    @Override // kotlin.jvm.functions.Function11
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9, Object obj10, Object obj11) {
        return invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, (Composer) obj10, AnonymousClass001.A07(obj11));
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, final Object obj6, final Object obj7, final Object obj8, final Object obj9, final Object obj10, final Object obj11, Composer composer, final int i, final int i2) {
        Composer A0O = C02000zV.A0O(composer, this, 11);
        trackRead(A0O);
        int i3 = i2 | ((A0O.changed(this) ? 2 : 1) << 4);
        Object obj12 = this._block;
        if (obj12 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj12, 14);
            Object invoke = ((Function14) obj12).invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, A0O, Integer.valueOf(i), Integer.valueOf(i3));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$11
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i4) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, composer2, i | 1, i2);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj13, Object obj14) {
                        invoke((Composer) obj13, AnonymousClass001.A07(obj14));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function14<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'p6')] kotlin.Any?, @[ParameterName(name = 'p7')] kotlin.Any?, @[ParameterName(name = 'p8')] kotlin.Any?, @[ParameterName(name = 'p9')] kotlin.Any?, @[ParameterName(name = 'p10')] kotlin.Any?, @[ParameterName(name = 'p11')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, @[ParameterName(name = 'changed1')] kotlin.Int, kotlin.Any?>");
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, final Object obj6, final Object obj7, final Object obj8, final Object obj9, final Object obj10, final Object obj11, final Object obj12, Composer composer, final int i, final int i2) {
        Composer A0O = C02000zV.A0O(composer, this, 12);
        trackRead(A0O);
        int i3 = i2 | ((A0O.changed(this) ? 2 : 1) << 7);
        Object obj13 = this._block;
        if (obj13 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj13, 15);
            Object invoke = ((Function15) obj13).invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, A0O, Integer.valueOf(i), Integer.valueOf(i3));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$12
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i4) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, composer2, i | 1, i2);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj14, Object obj15) {
                        invoke((Composer) obj14, AnonymousClass001.A07(obj15));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function15<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'p6')] kotlin.Any?, @[ParameterName(name = 'p7')] kotlin.Any?, @[ParameterName(name = 'p8')] kotlin.Any?, @[ParameterName(name = 'p9')] kotlin.Any?, @[ParameterName(name = 'p10')] kotlin.Any?, @[ParameterName(name = 'p11')] kotlin.Any?, @[ParameterName(name = 'p12')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, @[ParameterName(name = 'changed1')] kotlin.Int, kotlin.Any?>");
    }

    @Override // kotlin.jvm.functions.Function13
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9, Object obj10, Object obj11, Object obj12, Object obj13) {
        return invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, (Composer) obj11, AnonymousClass001.A07(obj12), AnonymousClass001.A07(obj13));
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, final Object obj6, final Object obj7, final Object obj8, final Object obj9, final Object obj10, final Object obj11, final Object obj12, final Object obj13, Composer composer, final int i, final int i2) {
        Composer A0O = C02000zV.A0O(composer, this, 13);
        trackRead(A0O);
        int i3 = i2 | ((A0O.changed(this) ? 2 : 1) << 10);
        Object obj14 = this._block;
        if (obj14 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj14, 16);
            Object invoke = ((Function16) obj14).invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, A0O, Integer.valueOf(i), Integer.valueOf(i3));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$13
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i4) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, composer2, i | 1, i2);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj15, Object obj16) {
                        invoke((Composer) obj15, AnonymousClass001.A07(obj16));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function16<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'p6')] kotlin.Any?, @[ParameterName(name = 'p7')] kotlin.Any?, @[ParameterName(name = 'p8')] kotlin.Any?, @[ParameterName(name = 'p9')] kotlin.Any?, @[ParameterName(name = 'p10')] kotlin.Any?, @[ParameterName(name = 'p11')] kotlin.Any?, @[ParameterName(name = 'p12')] kotlin.Any?, @[ParameterName(name = 'p13')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, @[ParameterName(name = 'changed1')] kotlin.Int, kotlin.Any?>");
    }

    @Override // kotlin.jvm.functions.Function14
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9, Object obj10, Object obj11, Object obj12, Object obj13, Object obj14) {
        return invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, (Composer) obj12, AnonymousClass001.A07(obj13), AnonymousClass001.A07(obj14));
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, final Object obj6, final Object obj7, final Object obj8, final Object obj9, final Object obj10, final Object obj11, final Object obj12, final Object obj13, final Object obj14, Composer composer, final int i, final int i2) {
        Composer A0O = C02000zV.A0O(composer, this, 14);
        trackRead(A0O);
        int i3 = i2 | ((A0O.changed(this) ? 2 : 1) << 13);
        Object obj15 = this._block;
        if (obj15 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj15, 17);
            Object invoke = ((Function17) obj15).invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, A0O, Integer.valueOf(i), Integer.valueOf(i3));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$14
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i4) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, composer2, i | 1, i2);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj16, Object obj17) {
                        invoke((Composer) obj16, AnonymousClass001.A07(obj17));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function17<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'p6')] kotlin.Any?, @[ParameterName(name = 'p7')] kotlin.Any?, @[ParameterName(name = 'p8')] kotlin.Any?, @[ParameterName(name = 'p9')] kotlin.Any?, @[ParameterName(name = 'p10')] kotlin.Any?, @[ParameterName(name = 'p11')] kotlin.Any?, @[ParameterName(name = 'p12')] kotlin.Any?, @[ParameterName(name = 'p13')] kotlin.Any?, @[ParameterName(name = 'p14')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, @[ParameterName(name = 'changed1')] kotlin.Int, kotlin.Any?>");
    }

    @Override // kotlin.jvm.functions.Function15
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9, Object obj10, Object obj11, Object obj12, Object obj13, Object obj14, Object obj15) {
        return invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, (Composer) obj13, AnonymousClass001.A07(obj14), AnonymousClass001.A07(obj15));
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, final Object obj6, final Object obj7, final Object obj8, final Object obj9, final Object obj10, final Object obj11, final Object obj12, final Object obj13, final Object obj14, final Object obj15, Composer composer, final int i, final int i2) {
        Composer A0O = C02000zV.A0O(composer, this, 15);
        trackRead(A0O);
        int i3 = i2 | ((A0O.changed(this) ? 2 : 1) << 16);
        Object obj16 = this._block;
        if (obj16 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj16, 18);
            Object invoke = ((Function18) obj16).invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, obj15, A0O, Integer.valueOf(i), Integer.valueOf(i3));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$15
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i4) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, obj15, composer2, i | 1, i2);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj17, Object obj18) {
                        invoke((Composer) obj17, AnonymousClass001.A07(obj18));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function18<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'p6')] kotlin.Any?, @[ParameterName(name = 'p7')] kotlin.Any?, @[ParameterName(name = 'p8')] kotlin.Any?, @[ParameterName(name = 'p9')] kotlin.Any?, @[ParameterName(name = 'p10')] kotlin.Any?, @[ParameterName(name = 'p11')] kotlin.Any?, @[ParameterName(name = 'p12')] kotlin.Any?, @[ParameterName(name = 'p13')] kotlin.Any?, @[ParameterName(name = 'p14')] kotlin.Any?, @[ParameterName(name = 'p15')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, @[ParameterName(name = 'changed1')] kotlin.Int, kotlin.Any?>");
    }

    @Override // kotlin.jvm.functions.Function16
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9, Object obj10, Object obj11, Object obj12, Object obj13, Object obj14, Object obj15, Object obj16) {
        return invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, (Composer) obj14, AnonymousClass001.A07(obj15), AnonymousClass001.A07(obj16));
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, final Object obj6, final Object obj7, final Object obj8, final Object obj9, final Object obj10, final Object obj11, final Object obj12, final Object obj13, final Object obj14, final Object obj15, final Object obj16, Composer composer, final int i, final int i2) {
        Composer A0O = C02000zV.A0O(composer, this, 16);
        trackRead(A0O);
        int i3 = i2 | ((A0O.changed(this) ? 2 : 1) << 19);
        Object obj17 = this._block;
        if (obj17 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj17, 19);
            Object invoke = ((Function19) obj17).invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, obj15, obj16, A0O, Integer.valueOf(i), Integer.valueOf(i3));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$16
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i4) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, obj15, obj16, composer2, i | 1, i2);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj18, Object obj19) {
                        invoke((Composer) obj18, AnonymousClass001.A07(obj19));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function19<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'p6')] kotlin.Any?, @[ParameterName(name = 'p7')] kotlin.Any?, @[ParameterName(name = 'p8')] kotlin.Any?, @[ParameterName(name = 'p9')] kotlin.Any?, @[ParameterName(name = 'p10')] kotlin.Any?, @[ParameterName(name = 'p11')] kotlin.Any?, @[ParameterName(name = 'p12')] kotlin.Any?, @[ParameterName(name = 'p13')] kotlin.Any?, @[ParameterName(name = 'p14')] kotlin.Any?, @[ParameterName(name = 'p15')] kotlin.Any?, @[ParameterName(name = 'p16')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, @[ParameterName(name = 'changed1')] kotlin.Int, kotlin.Any?>");
    }

    @Override // kotlin.jvm.functions.Function17
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9, Object obj10, Object obj11, Object obj12, Object obj13, Object obj14, Object obj15, Object obj16, Object obj17) {
        return invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, (Composer) obj15, AnonymousClass001.A07(obj16), AnonymousClass001.A07(obj17));
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, final Object obj6, final Object obj7, final Object obj8, final Object obj9, final Object obj10, final Object obj11, final Object obj12, final Object obj13, final Object obj14, final Object obj15, final Object obj16, final Object obj17, Composer composer, final int i, final int i2) {
        Composer A0O = C02000zV.A0O(composer, this, 17);
        trackRead(A0O);
        int i3 = i2 | ((A0O.changed(this) ? 2 : 1) << 22);
        Object obj18 = this._block;
        if (obj18 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj18, 20);
            Object invoke = ((Function20) obj18).invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, obj15, obj16, obj17, A0O, Integer.valueOf(i), Integer.valueOf(i3));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$17
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i4) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, obj15, obj16, obj17, composer2, i | 1, i2);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj19, Object obj20) {
                        invoke((Composer) obj19, AnonymousClass001.A07(obj20));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function20<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'p6')] kotlin.Any?, @[ParameterName(name = 'p7')] kotlin.Any?, @[ParameterName(name = 'p8')] kotlin.Any?, @[ParameterName(name = 'p9')] kotlin.Any?, @[ParameterName(name = 'p10')] kotlin.Any?, @[ParameterName(name = 'p11')] kotlin.Any?, @[ParameterName(name = 'p12')] kotlin.Any?, @[ParameterName(name = 'p13')] kotlin.Any?, @[ParameterName(name = 'p14')] kotlin.Any?, @[ParameterName(name = 'p15')] kotlin.Any?, @[ParameterName(name = 'p16')] kotlin.Any?, @[ParameterName(name = 'p17')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, @[ParameterName(name = 'changed1')] kotlin.Int, kotlin.Any?>");
    }

    @Override // kotlin.jvm.functions.Function18
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9, Object obj10, Object obj11, Object obj12, Object obj13, Object obj14, Object obj15, Object obj16, Object obj17, Object obj18) {
        return invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, obj15, (Composer) obj16, AnonymousClass001.A07(obj17), AnonymousClass001.A07(obj18));
    }

    public Object invoke(final Object obj, final Object obj2, final Object obj3, final Object obj4, final Object obj5, final Object obj6, final Object obj7, final Object obj8, final Object obj9, final Object obj10, final Object obj11, final Object obj12, final Object obj13, final Object obj14, final Object obj15, final Object obj16, final Object obj17, final Object obj18, Composer composer, final int i, final int i2) {
        Composer A0O = C02000zV.A0O(composer, this, 18);
        trackRead(A0O);
        int i3 = i2 | ((A0O.changed(this) ? 2 : 1) << 25);
        Object obj19 = this._block;
        if (obj19 != null) {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(obj19, 21);
            Object invoke = ((Function21) obj19).invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, obj15, obj16, obj17, obj18, A0O, Integer.valueOf(i), Integer.valueOf(i3));
            ScopeUpdateScope endRestartGroup = A0O.endRestartGroup();
            if (endRestartGroup != null) {
                endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaImpl$invoke$18
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(2);
                    }

                    public final void invoke(Composer composer2, int i4) {
                        Intrinsics.A03(composer2, 0);
                        ComposableLambdaImpl.this.invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, obj15, obj16, obj17, obj18, composer2, i | 1, i2);
                    }

                    @Override // kotlin.jvm.functions.Function2
                    public /* bridge */ /* synthetic */ Object invoke(Object obj20, Object obj21) {
                        invoke((Composer) obj20, AnonymousClass001.A07(obj21));
                        return Unit.INSTANCE;
                    }
                });
            }
            return invoke;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Function21<@[ParameterName(name = 'p1')] kotlin.Any?, @[ParameterName(name = 'p2')] kotlin.Any?, @[ParameterName(name = 'p3')] kotlin.Any?, @[ParameterName(name = 'p4')] kotlin.Any?, @[ParameterName(name = 'p5')] kotlin.Any?, @[ParameterName(name = 'p6')] kotlin.Any?, @[ParameterName(name = 'p7')] kotlin.Any?, @[ParameterName(name = 'p8')] kotlin.Any?, @[ParameterName(name = 'p9')] kotlin.Any?, @[ParameterName(name = 'p10')] kotlin.Any?, @[ParameterName(name = 'p11')] kotlin.Any?, @[ParameterName(name = 'p12')] kotlin.Any?, @[ParameterName(name = 'p13')] kotlin.Any?, @[ParameterName(name = 'p14')] kotlin.Any?, @[ParameterName(name = 'p15')] kotlin.Any?, @[ParameterName(name = 'p16')] kotlin.Any?, @[ParameterName(name = 'p17')] kotlin.Any?, @[ParameterName(name = 'p18')] kotlin.Any?, @[ParameterName(name = 'c')] androidx.compose.runtime.Composer, @[ParameterName(name = 'changed')] kotlin.Int, @[ParameterName(name = 'changed1')] kotlin.Int, kotlin.Any?>");
    }

    @Override // kotlin.jvm.functions.Function19
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9, Object obj10, Object obj11, Object obj12, Object obj13, Object obj14, Object obj15, Object obj16, Object obj17, Object obj18, Object obj19) {
        return invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, obj15, obj16, (Composer) obj17, AnonymousClass001.A07(obj18), AnonymousClass001.A07(obj19));
    }

    @Override // kotlin.jvm.functions.Function20
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9, Object obj10, Object obj11, Object obj12, Object obj13, Object obj14, Object obj15, Object obj16, Object obj17, Object obj18, Object obj19, Object obj20) {
        return invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, obj15, obj16, obj17, (Composer) obj18, AnonymousClass001.A07(obj19), AnonymousClass001.A07(obj20));
    }

    @Override // kotlin.jvm.functions.Function21
    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9, Object obj10, Object obj11, Object obj12, Object obj13, Object obj14, Object obj15, Object obj16, Object obj17, Object obj18, Object obj19, Object obj20, Object obj21) {
        return invoke(obj, obj2, obj3, obj4, obj5, obj6, obj7, obj8, obj9, obj10, obj11, obj12, obj13, obj14, obj15, obj16, obj17, obj18, (Composer) obj19, AnonymousClass001.A07(obj20), AnonymousClass001.A07(obj21));
    }
}
