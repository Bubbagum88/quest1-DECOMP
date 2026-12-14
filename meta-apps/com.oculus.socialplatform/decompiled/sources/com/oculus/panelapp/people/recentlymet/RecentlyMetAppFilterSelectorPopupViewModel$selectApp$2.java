package com.oculus.panelapp.people.recentlymet;

import kotlin.AbstractC14562xz;
import kotlin.AbstractC15032yw;
import kotlin.AnonymousClass307;
import kotlin.C15112z4;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.recentlymet.RecentlyMetAppFilterSelectorPopupViewModel$selectApp$2", f = "RecentlyMetAppFilterSelectorPopupViewModel.kt", i = {}, l = {51}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class RecentlyMetAppFilterSelectorPopupViewModel$selectApp$2 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ String $appId;
    public int label;
    public final /* synthetic */ RecentlyMetAppFilterSelectorPopupViewModel this$0;

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.panelapp.people.recentlymet.RecentlyMetAppFilterSelectorPopupViewModel$selectApp$2$1", f = "RecentlyMetAppFilterSelectorPopupViewModel.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.panelapp.people.recentlymet.RecentlyMetAppFilterSelectorPopupViewModel$selectApp$2$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
        public final /* synthetic */ String $appId;
        public int label;
        public final /* synthetic */ RecentlyMetAppFilterSelectorPopupViewModel this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(RecentlyMetAppFilterSelectorPopupViewModel recentlyMetAppFilterSelectorPopupViewModel, String str, InterfaceC14442xk<? super AnonymousClass1> interfaceC14442xk) {
            super(2, interfaceC14442xk);
            this.this$0 = recentlyMetAppFilterSelectorPopupViewModel;
            this.$appId = str;
        }

        @Override // kotlin.AbstractC14572y1
        @NotNull
        public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
            return new AnonymousClass1(this.this$0, this.$appId, interfaceC14442xk);
        }

        @Override // kotlin.C34i
        @Nullable
        public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
            return ((AnonymousClass1) create(c32b, interfaceC14442xk)).invokeSuspend(C2TX.A00);
        }

        @Override // kotlin.AbstractC14572y1
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            if (this.label != 0) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
            this.this$0.repository.selectApp(this.$appId);
            return C2TX.A00;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RecentlyMetAppFilterSelectorPopupViewModel$selectApp$2(RecentlyMetAppFilterSelectorPopupViewModel recentlyMetAppFilterSelectorPopupViewModel, String str, InterfaceC14442xk<? super RecentlyMetAppFilterSelectorPopupViewModel$selectApp$2> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = recentlyMetAppFilterSelectorPopupViewModel;
        this.$appId = str;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new RecentlyMetAppFilterSelectorPopupViewModel$selectApp$2(this.this$0, this.$appId, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((RecentlyMetAppFilterSelectorPopupViewModel$selectApp$2) create(c32b, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            AbstractC15032yw abstractC15032yw = C15112z4.A01;
            AnonymousClass1 anonymousClass1 = new AnonymousClass1(this.this$0, this.$appId, null);
            this.label = 1;
            if (AnonymousClass307.A00(this, abstractC15032yw, anonymousClass1) == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
        }
        return C2TX.A00;
    }
}
