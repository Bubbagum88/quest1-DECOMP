package com.oculus.content;

/* loaded from: classes2.dex */
public abstract class OculusPublicReadContentProvider extends OculusFbPermissionsContentProvider {
    @Override // com.oculus.content.AbstractOculusContentProvider
    public boolean onCheckReadOnlyPermissions() {
        return true;
    }
}
