package com.oculus.ocms.entitlements.data.entitlement;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.graphql.oculus.enums.GraphQLInputDeviceEnum;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u0019\u0012\n\u0010\u0002\u001a\u00060\u0003j\u0002`\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\r\u0010\f\u001a\u00060\u0003j\u0002`\u0004HÆ\u0003J\t\u0010\r\u001a\u00020\u0006HÆ\u0003J!\u0010\u000e\u001a\u00020\u00002\f\b\u0002\u0010\u0002\u001a\u00060\u0003j\u0002`\u00042\b\b\u0002\u0010\u0005\u001a\u00020\u0006HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001J\t\u0010\u0014\u001a\u00020\u0006HÖ\u0001R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0015\u0010\u0002\u001a\u00060\u0003j\u0002`\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u0015"}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/InputDevice;", "", "tag", "Lcom/oculus/graphql/oculus/enums/GraphQLInputDeviceEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/InputDeviceEnum;", "name", "", "(Lcom/oculus/graphql/oculus/enums/GraphQLInputDeviceEnum;Ljava/lang/String;)V", "getName", "()Ljava/lang/String;", "getTag", "()Lcom/oculus/graphql/oculus/enums/GraphQLInputDeviceEnum;", "component1", "component2", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final /* data */ class InputDevice {

    @NotNull
    public final String name;

    @NotNull
    public final GraphQLInputDeviceEnum tag;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof InputDevice) {
                InputDevice inputDevice = (InputDevice) other;
                if (this.tag != inputDevice.tag || !C03900dT.A0C(this.name, inputDevice.name)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (this.tag.hashCode() * 31) + this.name.hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("InputDevice(tag=");
        sbA0f.append(this.tag);
        sbA0f.append(", name=");
        sbA0f.append(this.name);
        return C08520qb.A0l(sbA0f);
    }

    public InputDevice(@NotNull GraphQLInputDeviceEnum graphQLInputDeviceEnum, @NotNull String str) {
        C08520qb.A1F(graphQLInputDeviceEnum, str);
        this.tag = graphQLInputDeviceEnum;
        this.name = str;
    }
}
