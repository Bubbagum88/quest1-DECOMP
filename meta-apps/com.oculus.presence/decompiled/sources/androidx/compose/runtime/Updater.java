package androidx.compose.runtime;

import X.AnonymousClass000;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class Updater {
    public final Composer composer;

    /* renamed from: box-impl, reason: not valid java name */
    public static final /* synthetic */ Updater m26boximpl(Composer composer) {
        return new Updater(composer);
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static Composer m27constructorimpl(Composer composer) {
        Intrinsics.A03(composer, 0);
        return composer;
    }

    /* renamed from: equals-impl0, reason: not valid java name */
    public static final boolean m29equalsimpl0(Composer composer, Composer composer2) {
        return Intrinsics.areEqual(composer, composer2);
    }

    public static /* synthetic */ void getComposer$annotations() {
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m30hashCodeimpl(Composer composer) {
        return composer.hashCode();
    }

    /* renamed from: init-impl, reason: not valid java name */
    public static final void m31initimpl(Composer composer, final Function1 function1) {
        Intrinsics.A03(function1, 1);
        if (composer.getInserting()) {
            composer.apply(Unit.INSTANCE, new Function2() { // from class: androidx.compose.runtime.Updater$init$1
                {
                    super(2);
                }

                @Override // kotlin.jvm.functions.Function2
                public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                    Function1.this.invoke(obj);
                    return Unit.INSTANCE;
                }

                public final void invoke(Object obj, Unit unit) {
                    Function1.this.invoke(obj);
                }
            });
        }
    }

    /* renamed from: reconcile-impl, reason: not valid java name */
    public static final void m32reconcileimpl(Composer composer, final Function1 function1) {
        Intrinsics.A03(function1, 1);
        composer.apply(Unit.INSTANCE, new Function2() { // from class: androidx.compose.runtime.Updater$reconcile$1
            {
                super(2);
            }

            @Override // kotlin.jvm.functions.Function2
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                Function1.this.invoke(obj);
                return Unit.INSTANCE;
            }

            public final void invoke(Object obj, Unit unit) {
                Function1.this.invoke(obj);
            }
        });
    }

    /* renamed from: set-impl, reason: not valid java name */
    public static final void m33setimpl(Composer composer, int i, Function2 function2) {
        Intrinsics.A03(function2, 2);
        if (composer.getInserting() || !Intrinsics.areEqual(composer.rememberedValue(), Integer.valueOf(i))) {
            Integer valueOf = Integer.valueOf(i);
            composer.updateRememberedValue(valueOf);
            composer.apply(valueOf, function2);
        }
    }

    /* renamed from: update-impl, reason: not valid java name */
    public static final void m36updateimpl(Composer composer, int i, Function2 function2) {
        Intrinsics.A03(function2, 2);
        boolean inserting = composer.getInserting();
        if (inserting || !Intrinsics.areEqual(composer.rememberedValue(), Integer.valueOf(i))) {
            Integer valueOf = Integer.valueOf(i);
            composer.updateRememberedValue(valueOf);
            if (inserting) {
                return;
            }
            composer.apply(valueOf, function2);
        }
    }

    public boolean equals(Object obj) {
        return m28equalsimpl(this.composer, obj);
    }

    public String toString() {
        return m35toStringimpl(this.composer);
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public final /* synthetic */ Composer m38unboximpl() {
        return this.composer;
    }

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m28equalsimpl(Composer composer, Object obj) {
        return (obj instanceof Updater) && Intrinsics.areEqual(composer, ((Updater) obj).composer);
    }

    /* renamed from: toString-impl, reason: not valid java name */
    public static String m35toStringimpl(Composer composer) {
        return AnonymousClass000.A0l(AnonymousClass000.A0m(composer, "Updater(composer="), ')');
    }

    public int hashCode() {
        return this.composer.hashCode();
    }

    public /* synthetic */ Updater(Composer composer) {
        this.composer = composer;
    }

    /* renamed from: set-impl, reason: not valid java name */
    public static final void m34setimpl(Composer composer, Object obj, Function2 function2) {
        Intrinsics.A03(function2, 2);
        if (composer.getInserting() || !Intrinsics.areEqual(composer.rememberedValue(), obj)) {
            composer.updateRememberedValue(obj);
            composer.apply(obj, function2);
        }
    }

    /* renamed from: update-impl, reason: not valid java name */
    public static final void m37updateimpl(Composer composer, Object obj, Function2 function2) {
        Intrinsics.A03(function2, 2);
        boolean inserting = composer.getInserting();
        if (inserting || !Intrinsics.areEqual(composer.rememberedValue(), obj)) {
            composer.updateRememberedValue(obj);
            if (!inserting) {
                composer.apply(obj, function2);
            }
        }
    }
}
