package kotlinx.serialization.json;

import X.C2ND;
import X.InterfaceC47742Qx;
import kotlinx.serialization.json.JsonElementSerializer;

/* loaded from: classes.dex */
public final class JsonObjectSerializer implements InterfaceC47742Qx<JsonObject> {
    public static final JsonObjectSerializer A01 = new JsonObjectSerializer();
    public static final C2ND A00 = new C2ND() { // from class: X.2N5
        public final /* synthetic */ C2ND A00 = new C47882Rn(C2N4.A00, JsonElementSerializer.A00);

        @Override // X.C2ND
        public final C2ND A6r(int i) {
            return this.A00.A6r(i);
        }

        @Override // X.C2ND
        public final String A6s(int i) {
            return this.A00.A6s(i);
        }

        @Override // X.C2ND
        public final int A6t() {
            return this.A00.A6t();
        }

        @Override // X.C2ND
        public final AbstractC30751dl A7v() {
            return this.A00.A7v();
        }

        @Override // X.C2ND
        public final String A9e() {
            return "kotlinx.serialization.json.JsonObject";
        }

        @Override // X.C2ND
        public final boolean ABn() {
            return this.A00.ABn();
        }
    };

    @Override // X.InterfaceC47742Qx
    public final C2ND A6g() {
        return A00;
    }
}
