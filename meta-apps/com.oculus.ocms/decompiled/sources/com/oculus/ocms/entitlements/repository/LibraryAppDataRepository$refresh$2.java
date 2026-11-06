package com.oculus.ocms.entitlements.repository;

import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import java.util.List;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C05261Ug;
import kotlin.C05901av;
import kotlin.C0IB;
import kotlin.C1SU;
import kotlin.C1d7;
import kotlin.EnumC03160a3;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.entitlements.repository.LibraryAppDataRepository$refresh$2", f = "LibraryAppDataRepository.kt", i = {}, l = {78, 81}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class LibraryAppDataRepository$refresh$2 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public int label;
    public final /* synthetic */ LibraryAppDataRepository this$0;

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.ocms.entitlements.repository.LibraryAppDataRepository$refresh$2$1", f = "LibraryAppDataRepository.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.ocms.entitlements.repository.LibraryAppDataRepository$refresh$2$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
        public int label;
        public final /* synthetic */ LibraryAppDataRepository this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(LibraryAppDataRepository libraryAppDataRepository, InterfaceC03180aC<? super AnonymousClass1> interfaceC03180aC) {
            super(interfaceC03180aC, 2);
            this.this$0 = libraryAppDataRepository;
        }

        @Override // kotlin.AbstractC01330Ij
        @NotNull
        public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
            return new AnonymousClass1(this.this$0, interfaceC03180aC);
        }

        @Override // kotlin.AbstractC01330Ij
        @Nullable
        public final Object A00(@NotNull Object obj) throws Throwable {
            if (this.label != 0) {
                throw C04780kz.A0i();
            }
            C03320ak.A00(obj);
            this.this$0.context.getContentResolver().notifyChange(C04780kz.A0D().path("apps").build(), null);
            return C03310ae.A00;
        }

        @Override // kotlin.C0IB
        public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
            return new AnonymousClass1(this.this$0, interfaceC03180aC).A00(C03310ae.A00);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LibraryAppDataRepository$refresh$2(LibraryAppDataRepository libraryAppDataRepository, InterfaceC03180aC<? super LibraryAppDataRepository$refresh$2> interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.this$0 = libraryAppDataRepository;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new LibraryAppDataRepository$refresh$2(this.this$0, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        EnumC03160a3 enumC03160a3 = EnumC03160a3.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C03320ak.A00(obj);
            EntitlementChannelManager entitlementChannelManager = this.this$0.entitlementChannelManager;
            this.label = 1;
            obj = entitlementChannelManager.A01(this);
            if (obj == enumC03160a3) {
                return enumC03160a3;
            }
        } else {
            if (i != 1) {
                if (i != 2) {
                    throw C04780kz.A0i();
                }
                C03320ak.A00(obj);
                return C03310ae.A00;
            }
            C03320ak.A00(obj);
        }
        List<? extends Entitlement> list = (List) obj;
        this.this$0.libraryAppDataCache.A02(list, this.this$0.localAppManager.A00(list));
        C1d7 c1d7 = C05261Ug.A00;
        AnonymousClass1 anonymousClass1 = new AnonymousClass1(this.this$0, null);
        this.label = 2;
        if (C05901av.A00(this, c1d7, anonymousClass1) == enumC03160a3) {
            return enumC03160a3;
        }
        return C03310ae.A00;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return new LibraryAppDataRepository$refresh$2(this.this$0, interfaceC03180aC).A00(C03310ae.A00);
    }
}
