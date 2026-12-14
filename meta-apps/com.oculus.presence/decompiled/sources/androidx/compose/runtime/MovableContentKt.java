package androidx.compose.runtime;

import X.AnonymousClass001;
import X.C02000zV;
import kotlin.Pair;
import kotlin.Unit;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.functions.Function4;
import kotlin.jvm.functions.Function5;
import kotlin.jvm.functions.Function6;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class MovableContentKt {
    public static final int movableContentKey = 126665345;

    public static final Function2 movableContentOf(final Function2 function2) {
        Intrinsics.A03(function2, 0);
        final MovableContent A0Q = C02000zV.A0Q(new Function3() { // from class: androidx.compose.runtime.MovableContentKt$movableContentOf$movableContent$1
            {
                super(3);
            }

            public final void invoke(Unit unit, Composer composer, int i) {
                if ((i & 81) == 16 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                } else {
                    Function2.this.invoke(composer, 0);
                }
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke((Unit) obj, (Composer) obj2, AnonymousClass001.A07(obj3));
                return Unit.INSTANCE;
            }
        }, -1079330685);
        return C02000zV.A0R(new Function2() { // from class: androidx.compose.runtime.MovableContentKt$movableContentOf$1
            {
                super(2);
            }

            public final void invoke(Composer composer, int i) {
                if ((i & 11) == 2 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                } else {
                    composer.insertMovableContent(MovableContent.this, Unit.INSTANCE);
                }
            }

            @Override // kotlin.jvm.functions.Function2
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                invoke((Composer) obj, AnonymousClass001.A07(obj2));
                return Unit.INSTANCE;
            }
        }, -642339857, true);
    }

    public static final Function3 movableContentWithReceiverOf(final Function3 function3) {
        Intrinsics.A03(function3, 0);
        final MovableContent A0Q = C02000zV.A0Q(new Function3() { // from class: androidx.compose.runtime.MovableContentKt$movableContentWithReceiverOf$movableContent$1
            {
                super(3);
            }

            public final void invoke(Object obj, Composer composer, int i) {
                if ((i & 14) == 0) {
                    i |= C02000zV.A08(composer, obj);
                }
                if ((i & 91) == 18 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                } else {
                    Function3.this.invoke(obj, composer, Integer.valueOf(i & 14));
                }
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke(obj, (Composer) obj2, AnonymousClass001.A07(obj3));
                return Unit.INSTANCE;
            }
        }, 250838178);
        return C02000zV.A0R(new Function3() { // from class: androidx.compose.runtime.MovableContentKt$movableContentWithReceiverOf$1
            {
                super(3);
            }

            public final void invoke(Object obj, Composer composer, int i) {
                if ((i & 14) == 0) {
                    i |= C02000zV.A08(composer, obj);
                }
                if ((i & 91) == 18 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                } else {
                    composer.insertMovableContent(MovableContent.this, obj);
                }
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke(obj, (Composer) obj2, AnonymousClass001.A07(obj3));
                return Unit.INSTANCE;
            }
        }, 506997506, true);
    }

    public static final Function4 movableContentOf(final Function4 function4) {
        Intrinsics.A03(function4, 0);
        final MovableContent A0Q = C02000zV.A0Q(new Function3() { // from class: androidx.compose.runtime.MovableContentKt$movableContentOf$movableContent$2
            {
                super(3);
            }

            public final void invoke(Pair pair, Composer composer, int i) {
                Intrinsics.A03(pair, 0);
                if ((i & 14) == 0) {
                    i |= C02000zV.A08(composer, pair);
                }
                if ((i & 91) == 18 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                } else {
                    Function4.this.invoke(pair.first, pair.second, composer, 0);
                }
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke((Pair) obj, (Composer) obj2, AnonymousClass001.A07(obj3));
                return Unit.INSTANCE;
            }
        }, 1849814513);
        return C02000zV.A0R(new Function4() { // from class: androidx.compose.runtime.MovableContentKt$movableContentOf$3
            {
                super(4);
            }

            public final void invoke(Object obj, Object obj2, Composer composer, int i) {
                int A08 = (i & 14) == 0 ? C02000zV.A08(composer, obj) | i : i;
                if ((i & 112) == 0) {
                    A08 |= C02000zV.A09(composer, obj2);
                }
                if ((A08 & 731) == 146 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                } else {
                    composer.insertMovableContent(MovableContent.this, new Pair(obj, obj2));
                }
            }

            @Override // kotlin.jvm.functions.Function4
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4) {
                invoke(obj, obj2, (Composer) obj3, AnonymousClass001.A07(obj4));
                return Unit.INSTANCE;
            }
        }, -1200019734, true);
    }

    public static final Function4 movableContentWithReceiverOf(final Function4 function4) {
        Intrinsics.A03(function4, 0);
        final MovableContent A0Q = C02000zV.A0Q(new Function3() { // from class: androidx.compose.runtime.MovableContentKt$movableContentWithReceiverOf$movableContent$2
            {
                super(3);
            }

            public final void invoke(Pair pair, Composer composer, int i) {
                Intrinsics.A03(pair, 0);
                if ((i & 14) == 0) {
                    i |= C02000zV.A08(composer, pair);
                }
                if ((i & 91) == 18 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                } else {
                    Function4.this.invoke(pair.first, pair.second, composer, 0);
                }
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke((Pair) obj, (Composer) obj2, AnonymousClass001.A07(obj3));
                return Unit.INSTANCE;
            }
        }, 812082854);
        return C02000zV.A0R(new Function4() { // from class: androidx.compose.runtime.MovableContentKt$movableContentWithReceiverOf$2
            {
                super(4);
            }

            public final void invoke(Object obj, Object obj2, Composer composer, int i) {
                int A08 = (i & 14) == 0 ? C02000zV.A08(composer, obj) | i : i;
                if ((i & 112) == 0) {
                    A08 |= C02000zV.A09(composer, obj2);
                }
                if ((A08 & 731) == 146 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                } else {
                    composer.insertMovableContent(MovableContent.this, new Pair(obj, obj2));
                }
            }

            @Override // kotlin.jvm.functions.Function4
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4) {
                invoke(obj, obj2, (Composer) obj3, AnonymousClass001.A07(obj4));
                return Unit.INSTANCE;
            }
        }, 627354118, true);
    }

    public static final Function5 movableContentOf(final Function5 function5) {
        Intrinsics.A03(function5, 0);
        final MovableContent A0Q = C02000zV.A0Q(new Function3() { // from class: androidx.compose.runtime.MovableContentKt$movableContentOf$movableContent$3
            {
                super(3);
            }

            public final void invoke(Pair pair, Composer composer, int i) {
                Intrinsics.A03(pair, 0);
                Function5 function52 = Function5.this;
                Pair pair2 = (Pair) pair.first;
                function52.invoke(pair2.first, pair2.second, pair.second, composer, 0);
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke((Pair) obj, (Composer) obj2, AnonymousClass001.A07(obj3));
                return Unit.INSTANCE;
            }
        }, -284417101);
        return C02000zV.A0R(new Function5() { // from class: androidx.compose.runtime.MovableContentKt$movableContentOf$4
            {
                super(5);
            }

            public final void invoke(Object obj, Object obj2, Object obj3, Composer composer, int i) {
                int A08 = (i & 14) == 0 ? C02000zV.A08(composer, obj) | i : i;
                if ((i & 112) == 0) {
                    A08 |= C02000zV.A09(composer, obj2);
                }
                if ((i & 896) == 0) {
                    A08 |= composer.changed(obj3) ? 256 : 128;
                }
                if ((A08 & 5851) == 1170 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                } else {
                    composer.insertMovableContent(MovableContent.this, new Pair(new Pair(obj, obj2), obj3));
                }
            }

            @Override // kotlin.jvm.functions.Function5
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5) {
                invoke(obj, obj2, obj3, (Composer) obj4, AnonymousClass001.A07(obj5));
                return Unit.INSTANCE;
            }
        }, -1083870185, true);
    }

    public static final Function5 movableContentWithReceiverOf(final Function5 function5) {
        Intrinsics.A03(function5, 0);
        final MovableContent A0Q = C02000zV.A0Q(new Function3() { // from class: androidx.compose.runtime.MovableContentKt$movableContentWithReceiverOf$movableContent$3
            {
                super(3);
            }

            public final void invoke(Pair pair, Composer composer, int i) {
                Intrinsics.A03(pair, 0);
                Function5 function52 = Function5.this;
                Pair pair2 = (Pair) pair.first;
                function52.invoke(pair2.first, pair2.second, pair.second, composer, 0);
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke((Pair) obj, (Composer) obj2, AnonymousClass001.A07(obj3));
                return Unit.INSTANCE;
            }
        }, -1322148760);
        return C02000zV.A0R(new Function5() { // from class: androidx.compose.runtime.MovableContentKt$movableContentWithReceiverOf$3
            {
                super(5);
            }

            public final void invoke(Object obj, Object obj2, Object obj3, Composer composer, int i) {
                int A08 = (i & 14) == 0 ? C02000zV.A08(composer, obj) | i : i;
                if ((i & 112) == 0) {
                    A08 |= C02000zV.A09(composer, obj2);
                }
                if ((i & 896) == 0) {
                    A08 |= composer.changed(obj3) ? 256 : 128;
                }
                if ((A08 & 5851) == 1170 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                } else {
                    composer.insertMovableContent(MovableContent.this, new Pair(new Pair(obj, obj2), obj3));
                }
            }

            @Override // kotlin.jvm.functions.Function5
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5) {
                invoke(obj, obj2, obj3, (Composer) obj4, AnonymousClass001.A07(obj5));
                return Unit.INSTANCE;
            }
        }, 583402949, true);
    }

    public static final Function6 movableContentOf(final Function6 function6) {
        Intrinsics.A03(function6, 0);
        final MovableContent A0Q = C02000zV.A0Q(new Function3() { // from class: androidx.compose.runtime.MovableContentKt$movableContentOf$movableContent$4
            {
                super(3);
            }

            public final void invoke(Pair pair, Composer composer, int i) {
                Intrinsics.A03(pair, 0);
                Function6 function62 = Function6.this;
                Pair pair2 = (Pair) pair.first;
                Object obj = pair2.first;
                Object obj2 = pair2.second;
                Pair pair3 = (Pair) pair.second;
                function62.invoke(obj, obj2, pair3.first, pair3.second, composer, 0);
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke((Pair) obj, (Composer) obj2, AnonymousClass001.A07(obj3));
                return Unit.INSTANCE;
            }
        }, 1876318581);
        return C02000zV.A0R(new Function6() { // from class: androidx.compose.runtime.MovableContentKt$movableContentOf$5
            {
                super(6);
            }

            public final void invoke(Object obj, Object obj2, Object obj3, Object obj4, Composer composer, int i) {
                int A08 = (i & 14) == 0 ? C02000zV.A08(composer, obj) | i : i;
                if ((i & 112) == 0) {
                    A08 |= C02000zV.A09(composer, obj2);
                }
                if ((i & 896) == 0) {
                    A08 |= composer.changed(obj3) ? 256 : 128;
                }
                if ((i & 7168) == 0) {
                    A08 |= composer.changed(obj4) ? 2048 : 1024;
                }
                if ((46811 & A08) == 9362 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                } else {
                    composer.insertMovableContent(MovableContent.this, new Pair(new Pair(obj, obj2), new Pair(obj3, obj4)));
                }
            }

            @Override // kotlin.jvm.functions.Function6
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6) {
                invoke(obj, obj2, obj3, obj4, (Composer) obj5, AnonymousClass001.A07(obj6));
                return Unit.INSTANCE;
            }
        }, -1741877681, true);
    }

    public static final Function6 movableContentWithReceiverOf(final Function6 function6) {
        Intrinsics.A03(function6, 0);
        final MovableContent A0Q = C02000zV.A0Q(new Function3() { // from class: androidx.compose.runtime.MovableContentKt$movableContentWithReceiverOf$movableContent$4
            {
                super(3);
            }

            public final void invoke(Pair pair, Composer composer, int i) {
                Intrinsics.A03(pair, 0);
                Function6 function62 = Function6.this;
                Pair pair2 = (Pair) pair.first;
                Object obj = pair2.first;
                Object obj2 = pair2.second;
                Pair pair3 = (Pair) pair.second;
                function62.invoke(obj, obj2, pair3.first, pair3.second, composer, 0);
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke((Pair) obj, (Composer) obj2, AnonymousClass001.A07(obj3));
                return Unit.INSTANCE;
            }
        }, 838586922);
        return C02000zV.A0R(new Function6() { // from class: androidx.compose.runtime.MovableContentKt$movableContentWithReceiverOf$4
            {
                super(6);
            }

            public final void invoke(Object obj, Object obj2, Object obj3, Object obj4, Composer composer, int i) {
                int A08 = (i & 14) == 0 ? C02000zV.A08(composer, obj) | i : i;
                if ((i & 112) == 0) {
                    A08 |= C02000zV.A09(composer, obj2);
                }
                if ((i & 896) == 0) {
                    A08 |= composer.changed(obj3) ? 256 : 128;
                }
                if ((i & 7168) == 0) {
                    A08 |= composer.changed(obj4) ? 2048 : 1024;
                }
                if ((46811 & A08) == 9362 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                } else {
                    composer.insertMovableContent(MovableContent.this, new Pair(new Pair(obj, obj2), new Pair(obj3, obj4)));
                }
            }

            @Override // kotlin.jvm.functions.Function6
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6) {
                invoke(obj, obj2, obj3, obj4, (Composer) obj5, AnonymousClass001.A07(obj6));
                return Unit.INSTANCE;
            }
        }, 1468683306, true);
    }

    public static final Function3 movableContentOf(Function3 function3) {
        Intrinsics.A03(function3, 0);
        final MovableContent movableContent = new MovableContent(function3);
        return C02000zV.A0R(new Function3() { // from class: androidx.compose.runtime.MovableContentKt$movableContentOf$2
            {
                super(3);
            }

            public final void invoke(Object obj, Composer composer, int i) {
                if ((i & 14) == 0) {
                    i |= C02000zV.A08(composer, obj);
                }
                if ((i & 91) == 18 && composer.getSkipping()) {
                    composer.skipToGroupEnd();
                } else {
                    composer.insertMovableContent(MovableContent.this, obj);
                }
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke(obj, (Composer) obj2, AnonymousClass001.A07(obj3));
                return Unit.INSTANCE;
            }
        }, -434707029, true);
    }
}
