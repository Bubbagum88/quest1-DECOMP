package androidx.room.migration.bundle;

import java.io.IOException;
import kotlin.C002103b;
import kotlin.C002303d;
import kotlin.C03Y;
import kotlin.C08j;
import kotlin.C09V;
import kotlin.C09x;
import kotlin.C0Gi;
import kotlin.C0K4;
import kotlin.C0KB;
import kotlin.C1ju;
import kotlin.C1us;
import kotlin.InterfaceC008408b;

/* loaded from: classes2.dex */
public class SchemaBundle$EntityTypeAdapterFactory implements InterfaceC008408b {

    public static class EntityTypeAdapter extends C08j<C1us> {
        public final C08j<C1us> A00;
        public final C08j<C1ju> A01;
        public final C08j<C09V> A02;

        @Override // kotlin.C08j
        public final /* bridge */ /* synthetic */ void A03(C03Y c03y, C1us c1us) throws IOException {
            this.A00.A03(c03y, null);
        }

        @Override // kotlin.C08j
        public final /* bridge */ /* synthetic */ C1us A02(C002103b c002103b) throws IOException {
            C0K4 c0k4A02 = this.A02.A02(c002103b).A02();
            try {
                (c0k4A02.A00.containsKey("ftsVersion") ? this.A01 : this.A00).A02(new C0Gi(c0k4A02));
                return null;
            } catch (IOException e) {
                throw new C0KB(e);
            }
        }

        public EntityTypeAdapter(C08j<C09V> c08j, C08j<C1us> c08j2, C08j<C1ju> c08j3) {
            this.A02 = c08j;
            this.A00 = c08j2;
            this.A01 = c08j3;
        }
    }

    @Override // kotlin.InterfaceC008408b
    public final <T> C08j<T> A1u(C09x c09x, C002303d<T> c002303d) {
        if (C1us.class.isAssignableFrom(c002303d.rawType)) {
            return new EntityTypeAdapter(c09x.A05(new C002303d<>(C09V.class)), c09x.A04(this, new C002303d<>(C1us.class)), c09x.A04(this, new C002303d<>(C1ju.class)));
        }
        return null;
    }
}
