package androidx.compose.runtime;

import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;

/* loaded from: classes2.dex */
public abstract class CompositionLocal {
    public final LazyValueHolder defaultValueHolder;

    public /* synthetic */ CompositionLocal(Function0 function0, DefaultConstructorMarker defaultConstructorMarker) {
        this(function0);
    }

    public static /* synthetic */ void getCurrent$annotations() {
    }

    public static /* synthetic */ void getDefaultValueHolder$runtime_release$annotations() {
    }

    public abstract State provided$runtime_release(Object obj, Composer composer, int i);

    public final LazyValueHolder getDefaultValueHolder$runtime_release() {
        return this.defaultValueHolder;
    }

    public CompositionLocal(Function0 function0) {
        this.defaultValueHolder = new LazyValueHolder(function0);
    }

    public final Object getCurrent(Composer composer, int i) {
        return composer.consume(this);
    }
}
