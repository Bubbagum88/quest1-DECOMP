package androidx.compose.runtime.internal;

import X.AnonymousClass000;
import X.AnonymousClass001;
import androidx.compose.runtime.Composer;
import androidx.compose.runtime.RecomposeScope;
import androidx.compose.runtime.ScopeUpdateScope;
import java.util.List;
import kotlin.Unit;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.FunctionN;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.SpreadBuilder;
import kotlin.ranges.RangesKt___RangesKt;

/* loaded from: classes2.dex */
public final class ComposableLambdaNImpl implements ComposableLambdaN {
    public Object _block;
    public final int arity;
    public final int key;
    public RecomposeScope scope;
    public List scopes;
    public final boolean tracked;

    private final int realParamCount(int i) {
        int i2 = (i - 1) - 1;
        for (int i3 = 1; i3 * 10 < i2; i3++) {
            i2--;
        }
        return i2;
    }

    @Override // kotlin.jvm.functions.FunctionN
    public Object invoke(final Object... objArr) {
        String str;
        Intrinsics.A03(objArr, 0);
        int length = objArr.length;
        final int realParamCount = realParamCount(length);
        Object obj = objArr[realParamCount];
        if (obj != null) {
            Composer composer = (Composer) obj;
            int i = length - 1;
            Object[] array = ArraysKt___ArraysKt.slice(objArr, RangesKt___RangesKt.until(0, i)).toArray(new Object[0]);
            if (array != null) {
                Object obj2 = objArr[i];
                if (obj2 != null) {
                    int A07 = AnonymousClass001.A07(obj2);
                    Composer startRestartGroup = composer.startRestartGroup(this.key);
                    trackRead(startRestartGroup);
                    int i2 = A07 | ((startRestartGroup.changed(this) ? 2 : 1) << (((realParamCount % 10) * 3) + 1));
                    Object obj3 = this._block;
                    if (obj3 != null) {
                        SpreadBuilder spreadBuilder = new SpreadBuilder(2);
                        spreadBuilder.addSpread(array);
                        spreadBuilder.add(Integer.valueOf(i2));
                        Object invoke = ((FunctionN) obj3).invoke(spreadBuilder.list.toArray(new Object[spreadBuilder.list.size()]));
                        ScopeUpdateScope endRestartGroup = startRestartGroup.endRestartGroup();
                        if (endRestartGroup != null) {
                            endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.internal.ComposableLambdaNImpl$invoke$1
                                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                                {
                                    super(2);
                                }

                                public final void invoke(Composer composer2, int i3) {
                                    Intrinsics.A03(composer2, 0);
                                    Object[] array2 = ArraysKt___ArraysKt.slice(objArr, RangesKt___RangesKt.until(0, realParamCount)).toArray(new Object[0]);
                                    if (array2 != null) {
                                        Object[] objArr2 = objArr;
                                        int i4 = realParamCount;
                                        Object obj4 = objArr2[i4 + 1];
                                        if (obj4 == null) {
                                            throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Int");
                                        }
                                        int A072 = AnonymousClass001.A07(obj4);
                                        Object[] array3 = ArraysKt___ArraysKt.slice(objArr2, RangesKt___RangesKt.until(i4 + 2, objArr2.length)).toArray(new Object[0]);
                                        if (array3 != null) {
                                            ComposableLambdaNImpl composableLambdaNImpl = this;
                                            SpreadBuilder spreadBuilder2 = new SpreadBuilder(4);
                                            spreadBuilder2.addSpread(array2);
                                            spreadBuilder2.add(composer2);
                                            spreadBuilder2.add(Integer.valueOf(A072 | 1));
                                            spreadBuilder2.addSpread(array3);
                                            composableLambdaNImpl.invoke(spreadBuilder2.list.toArray(new Object[spreadBuilder2.list.size()]));
                                            return;
                                        }
                                    }
                                    throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<T of kotlin.collections.ArraysKt__ArraysJVMKt.toTypedArray>");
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
                    str = "null cannot be cast to non-null type kotlin.jvm.functions.FunctionN<*>";
                } else {
                    str = "null cannot be cast to non-null type kotlin.Int";
                }
            } else {
                str = "null cannot be cast to non-null type kotlin.Array<T of kotlin.collections.ArraysKt__ArraysJVMKt.toTypedArray>";
            }
        } else {
            str = "null cannot be cast to non-null type androidx.compose.runtime.Composer";
        }
        throw AnonymousClass001.A0l(str);
    }

    public final void update(Object obj) {
        Intrinsics.A03(obj, 0);
        if (obj.equals(this._block)) {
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

    @Override // kotlin.jvm.functions.FunctionN, kotlin.jvm.internal.FunctionBase
    public int getArity() {
        return this.arity;
    }

    public final int getKey() {
        return this.key;
    }

    public ComposableLambdaNImpl(int i, boolean z, int i2) {
        this.key = i;
        this.tracked = z;
        this.arity = i2;
    }
}
