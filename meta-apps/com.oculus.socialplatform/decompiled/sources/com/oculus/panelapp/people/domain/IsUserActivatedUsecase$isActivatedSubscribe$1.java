package com.oculus.panelapp.people.domain;

import kotlin.AbstractC14562xz;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass331;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C34h;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.InterfaceC14932yl;
import kotlin.KotlinNothingValueException;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isActivatedSubscribe$1", f = "IsUserActivatedUsecase.kt", i = {}, l = {81}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class IsUserActivatedUsecase$isActivatedSubscribe$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ C34h<Boolean, C2TX> $onSuccess;
    public int label;
    public final /* synthetic */ IsUserActivatedUsecase this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public IsUserActivatedUsecase$isActivatedSubscribe$1(IsUserActivatedUsecase isUserActivatedUsecase, C34h<? super Boolean, C2TX> c34h, InterfaceC14442xk<? super IsUserActivatedUsecase$isActivatedSubscribe$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = isUserActivatedUsecase;
        this.$onSuccess = c34h;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new IsUserActivatedUsecase$isActivatedSubscribe$1(this.this$0, this.$onSuccess, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((IsUserActivatedUsecase$isActivatedSubscribe$1) create(c32b, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            AnonymousClass331<Boolean> isUserActivated = this.this$0.isUserActivated();
            final C34h<Boolean, C2TX> c34h = this.$onSuccess;
            InterfaceC14932yl<? super Boolean> interfaceC14932yl = new InterfaceC14932yl() { // from class: com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isActivatedSubscribe$1.1
                @Nullable
                public final Object emit(boolean z, @NotNull InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
                    c34h.invoke(Boolean.valueOf(z));
                    return C2TX.A00;
                }

                @Override // kotlin.InterfaceC14932yl
                public /* bridge */ /* synthetic */ Object emit(Object obj2, InterfaceC14442xk interfaceC14442xk) {
                    return emit(AnonymousClass001.A1Y(obj2), (InterfaceC14442xk<? super C2TX>) interfaceC14442xk);
                }
            };
            this.label = 1;
            if (isUserActivated.collect(interfaceC14932yl, this) == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
        }
        throw new KotlinNothingValueException();
    }
}
