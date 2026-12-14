package kotlin;

import androidx.annotation.NonNull;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.IOException;

/* renamed from: X.0tL, reason: invalid class name */
/* loaded from: classes.dex */
public class C0tL<Data> implements InterfaceC02130Ju<File, Data> {
    public final InterfaceC02060Jn<Data> A00;

    @Override // kotlin.InterfaceC02130Ju
    @NonNull
    public final InterfaceC02120Jt<File, Data> A1U(@NonNull C0K0 c0k0) {
        final InterfaceC02060Jn<Data> interfaceC02060Jn = this.A00;
        return new InterfaceC02120Jt<File, Data>(interfaceC02060Jn) { // from class: X.0tH
            public final InterfaceC02060Jn<Data> A00;

            @Override // kotlin.InterfaceC02120Jt
            public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
                final File file = (File) obj;
                C0rU c0rU = new C0rU(file);
                final InterfaceC02060Jn<Data> interfaceC02060Jn2 = this.A00;
                return new C02110Js(c0rU, new InterfaceC01790Ic<Data>(interfaceC02060Jn2, file) { // from class: X.0tJ
                    public Data A00;
                    public final InterfaceC02060Jn<Data> A01;
                    public final File A02;

                    @Override // kotlin.InterfaceC01790Ic
                    public final void cancel() {
                    }

                    @Override // kotlin.InterfaceC01790Ic
                    public final void A1r() {
                        Data data = this.A00;
                        if (data != null) {
                            try {
                                this.A01.A1t(data);
                            } catch (IOException unused) {
                            }
                        }
                    }

                    @Override // kotlin.InterfaceC01790Ic
                    @NonNull
                    public final Class<Data> A37() {
                        return this.A01.A37();
                    }

                    /* JADX WARN: Type inference failed for: r0v2, types: [Data, java.lang.Object] */
                    @Override // kotlin.InterfaceC01790Ic
                    public final void A5V(@NonNull C0Hw c0Hw, @NonNull InterfaceC01780Ib<? super Data> interfaceC01780Ib) {
                        try {
                            Data A7G = this.A01.A7G(this.A02);
                            this.A00 = A7G;
                            interfaceC01780Ib.A68(A7G);
                        } catch (FileNotFoundException e) {
                            interfaceC01780Ib.A6K(e);
                        }
                    }

                    /* JADX WARN: Incorrect types in method signature: (Ljava/io/File;LX/0Jn<TData;>;)V */
                    {
                        this.A02 = file;
                        this.A01 = interfaceC02060Jn2;
                    }

                    @Override // kotlin.InterfaceC01790Ic
                    @NonNull
                    public final C0IL A38() {
                        return C0IL.LOCAL;
                    }
                });
            }

            {
                this.A00 = interfaceC02060Jn;
            }

            @Override // kotlin.InterfaceC02120Jt
            public final /* bridge */ /* synthetic */ boolean A4n(@NonNull File file) {
                return true;
            }
        };
    }

    public C0tL(InterfaceC02060Jn<Data> interfaceC02060Jn) {
        this.A00 = interfaceC02060Jn;
    }
}
