package com.oculus.ocms.installer2.shellcmd;

import com.oculus.ocms.eventhub.events.InstallerEvent;
import com.oculus.ocms.installer2.service.Installer2Service;
import java.io.PrintStream;
import java.util.HashMap;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05901av;
import kotlin.C0IB;
import kotlin.C0Z0;
import kotlin.C1SU;
import kotlin.C1b6;
import kotlin.C1cE;
import kotlin.C1cF;
import kotlin.C1dG;
import kotlin.EnumC03160a3;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "Lkotlinx/coroutines/Job;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin$dump$1", f = "Installer2ServiceDumperPlugin.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer2ServiceDumperPlugin$dump$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C1b6>, Object> {
    public final /* synthetic */ PrintStream $out;
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ Installer2ServiceDumperPlugin this$0;

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin$dump$1$1", f = "Installer2ServiceDumperPlugin.kt", i = {}, l = {81}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin$dump$1$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
        public final /* synthetic */ PrintStream $out;
        public int label;
        public final /* synthetic */ Installer2ServiceDumperPlugin this$0;

        @Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "it", "Lcom/oculus/ocms/eventhub/events/InstallerEvent;"}, k = 3, mv = {1, 7, 1}, xi = 48)
        @DebugMetadata(c = "com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin$dump$1$1$1", f = "Installer2ServiceDumperPlugin.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
        /* renamed from: com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin$dump$1$1$1, reason: invalid class name and collision with other inner class name */
        public static final class C00081 extends AnonymousClass067 implements C0IB<InstallerEvent, InterfaceC03180aC<? super Boolean>, Object> {
            public int label;

            public C00081(InterfaceC03180aC<? super C00081> interfaceC03180aC) {
                super(interfaceC03180aC, 2);
            }

            @Override // kotlin.AbstractC01330Ij
            @NotNull
            public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
                return new C00081(interfaceC03180aC);
            }

            @Override // kotlin.AbstractC01330Ij
            @Nullable
            public final Object A00(@NotNull Object obj) throws Throwable {
                if (this.label != 0) {
                    throw C04780kz.A0i();
                }
                C03320ak.A00(obj);
                return true;
            }

            @Override // kotlin.C0IB
            public final /* bridge */ /* synthetic */ Object A3y(InstallerEvent installerEvent, InterfaceC03180aC<? super Boolean> interfaceC03180aC) {
                return new C00081(interfaceC03180aC).A00(C03310ae.A00);
            }
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(Installer2ServiceDumperPlugin installer2ServiceDumperPlugin, PrintStream printStream, InterfaceC03180aC<? super AnonymousClass1> interfaceC03180aC) {
            super(interfaceC03180aC, 2);
            this.this$0 = installer2ServiceDumperPlugin;
            this.$out = printStream;
        }

        @Override // kotlin.AbstractC01330Ij
        @NotNull
        public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
            return new AnonymousClass1(this.this$0, this.$out, interfaceC03180aC);
        }

        @Override // kotlin.AbstractC01330Ij
        @Nullable
        public final Object A00(@NotNull Object obj) throws Throwable {
            EnumC03160a3 enumC03160a3 = EnumC03160a3.COROUTINE_SUSPENDED;
            int i = this.label;
            if (i == 0) {
                C03320ak.A00(obj);
                Installer2Service installer2Service = this.this$0.installerService;
                if (installer2Service == null) {
                    C0Z0.A0A("installerService");
                    throw null;
                }
                C1cE<InstallerEvent> c1cE = C04790l0.A0X(installer2Service).packageInstallProgressFlow;
                final HashMap mapA0e = AnonymousClass000.A0e();
                PrintStream printStream = this.$out;
                StringBuilder sbA0U = AnonymousClass000.A0U();
                char c = (char) 27;
                sbA0U.append(c);
                printStream.print(AnonymousClass000.A0Q("[2J", sbA0U));
                PrintStream printStream2 = this.$out;
                StringBuilder sbA0U2 = AnonymousClass000.A0U();
                sbA0U2.append(c);
                printStream2.print(AnonymousClass000.A0Q("[HPress ^C to exit...\n", sbA0U2));
                this.$out.flush();
                C1cF c1cF = new C1cF(new C00081(null), c1cE);
                final Installer2ServiceDumperPlugin installer2ServiceDumperPlugin = this.this$0;
                final PrintStream printStream3 = this.$out;
                C1dG c1dG = new C1dG() { // from class: com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin.dump.1.1.2
                    /* JADX WARN: Removed duplicated region for block: B:34:0x0126  */
                    @Override // kotlin.C1dG
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final /* bridge */ /* synthetic */ java.lang.Object A25(java.lang.Object r11, kotlin.InterfaceC03180aC r12) {
                        /*
                            Method dump skipped, instructions count: 332
                            To view this dump add '--comments-level debug' option
                        */
                        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin$dump$1.AnonymousClass1.AnonymousClass2.A25(java.lang.Object, X.0aC):java.lang.Object");
                    }
                };
                this.label = 1;
                if (c1cF.A1g(this, c1dG) == enumC03160a3) {
                    return enumC03160a3;
                }
            } else {
                if (i != 1) {
                    throw C04780kz.A0i();
                }
                C03320ak.A00(obj);
            }
            return C03310ae.A00;
        }

        @Override // kotlin.C0IB
        public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
            return ((AnonymousClass1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Installer2ServiceDumperPlugin$dump$1(Installer2ServiceDumperPlugin installer2ServiceDumperPlugin, PrintStream printStream, InterfaceC03180aC<? super Installer2ServiceDumperPlugin$dump$1> interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.this$0 = installer2ServiceDumperPlugin;
        this.$out = printStream;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        Installer2ServiceDumperPlugin$dump$1 installer2ServiceDumperPlugin$dump$1 = new Installer2ServiceDumperPlugin$dump$1(this.this$0, this.$out, interfaceC03180aC);
        installer2ServiceDumperPlugin$dump$1.L$0 = obj;
        return installer2ServiceDumperPlugin$dump$1;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw C04780kz.A0i();
        }
        C03320ak.A00(obj);
        return C05901av.A02(new AnonymousClass1(this.this$0, this.$out, null), (C1SU) this.L$0);
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C1b6> interfaceC03180aC) {
        return ((Installer2ServiceDumperPlugin$dump$1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
    }
}
