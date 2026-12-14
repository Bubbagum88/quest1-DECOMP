package com.oculus.panelapp.people.coroutines;

import kotlin.AbstractC15032yw;
import kotlin.C15112z4;
import kotlin.C2QY;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u000b\u001a\u00020\u00042\u0006\u0010\f\u001a\u00020\u0004H\u0002J\u000e\u0010\r\u001a\u00020\u000e2\u0006\u0010\t\u001a\u00020\nR\u0011\u0010\u0003\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006R\u0011\u0010\u0007\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\b\u0010\u0006R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/panelapp/people/coroutines/DispatchersProvider;", "", "()V", "IO", "Lkotlinx/coroutines/CoroutineDispatcher;", "getIO", "()Lkotlinx/coroutines/CoroutineDispatcher;", "Main", "getMain", "underTest", "", "getDispatcher", "dispatcher", "setUnderTest", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class DispatchersProvider {

    @NotNull
    public static final DispatchersProvider INSTANCE = new DispatchersProvider();
    public static boolean underTest;

    private final AbstractC15032yw getDispatcher(AbstractC15032yw abstractC15032yw) {
        return underTest ? C15112z4.A02 : abstractC15032yw;
    }

    @NotNull
    public final AbstractC15032yw getIO() {
        return underTest ? C15112z4.A02 : C15112z4.A01;
    }

    @NotNull
    public final AbstractC15032yw getMain() {
        return underTest ? C15112z4.A02 : C2QY.A00;
    }

    public final void setUnderTest(boolean underTest2) {
        underTest = underTest2;
    }
}
