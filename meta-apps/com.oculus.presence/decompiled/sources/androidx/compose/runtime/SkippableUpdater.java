package androidx.compose.runtime;

import X.AnonymousClass000;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class SkippableUpdater {
    public final Composer composer;

    /* renamed from: box-impl, reason: not valid java name */
    public static final /* synthetic */ SkippableUpdater m15boximpl(Composer composer) {
        return new SkippableUpdater(composer);
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static Composer m16constructorimpl(Composer composer) {
        Intrinsics.A03(composer, 0);
        return composer;
    }

    /* renamed from: equals-impl0, reason: not valid java name */
    public static final boolean m18equalsimpl0(Composer composer, Composer composer2) {
        return Intrinsics.areEqual(composer, composer2);
    }

    public static /* synthetic */ void getComposer$annotations() {
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m19hashCodeimpl(Composer composer) {
        return composer.hashCode();
    }

    /* renamed from: update-impl, reason: not valid java name */
    public static final void m21updateimpl(Composer composer, Function1 function1) {
        Intrinsics.A03(function1, 1);
        composer.startReplaceableGroup(509942095);
        function1.invoke(new Updater(composer));
        composer.endReplaceableGroup();
    }

    public boolean equals(Object obj) {
        return m17equalsimpl(this.composer, obj);
    }

    public String toString() {
        return m20toStringimpl(this.composer);
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public final /* synthetic */ Composer m22unboximpl() {
        return this.composer;
    }

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m17equalsimpl(Composer composer, Object obj) {
        return (obj instanceof SkippableUpdater) && Intrinsics.areEqual(composer, ((SkippableUpdater) obj).composer);
    }

    /* renamed from: toString-impl, reason: not valid java name */
    public static String m20toStringimpl(Composer composer) {
        return AnonymousClass000.A0l(AnonymousClass000.A0m(composer, "SkippableUpdater(composer="), ')');
    }

    public int hashCode() {
        return this.composer.hashCode();
    }

    public /* synthetic */ SkippableUpdater(Composer composer) {
        this.composer = composer;
    }
}
