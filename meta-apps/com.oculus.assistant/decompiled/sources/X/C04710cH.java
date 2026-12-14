package X;

import com.facebook.assistant.sdk.apis.interaction.InteractionListener;
import com.facebook.assistant.sdk.thrift.InteractionMetadata;

/* renamed from: X.0cH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04710cH extends InteractionListener {
    public InterfaceC04820cW A00;

    @Override // com.facebook.assistant.sdk.apis.interaction.InteractionListener
    public final void interactionCompleted(InteractionMetadata interactionMetadata) {
        C02940Rv.A07(interactionMetadata, 0);
        C0LX.A0H("OculusInteractionStateListener", AnonymousClass002.A02("Received interaction completed message in ", C0S9.A0c(interactionMetadata, 0)));
        InterfaceC04820cW interfaceC04820cW = this.A00;
        if (interfaceC04820cW != null) {
            interfaceC04820cW.A3a(interactionMetadata);
        }
    }

    @Override // com.facebook.assistant.sdk.apis.interaction.InteractionListener
    public final void stateChanged(String str, int i) {
        C02940Rv.A07(str, 0);
        C0LX.A0E(C0HV.A00(Integer.valueOf(i)), "OculusInteractionStateListener", AnonymousClass002.A02("State changed to %s in interaction ", str));
        InterfaceC04820cW interfaceC04820cW = this.A00;
        if (interfaceC04820cW != null) {
            interfaceC04820cW.A6A(i, str);
        }
    }
}
