package com.oculus.common.follow.views;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import javax.annotation.Nullable;
import kotlin.C06Y;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowUserAdapterItem implements FollowAdapterItem {
    public OculusUser mOculusUser;

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return C06Y.A00(this.mOculusUser, ((FollowUserAdapterItem) obj).mOculusUser);
    }

    @Override // com.oculus.common.follow.views.FollowAdapterItem
    public String getID() {
        return this.mOculusUser.getId();
    }

    public int hashCode() {
        return this.mOculusUser.hashCode();
    }

    public FollowUserAdapterItem(OculusUser oculusUser) {
        this.mOculusUser = oculusUser;
    }

    public OculusUser getOculusUser() {
        return this.mOculusUser;
    }
}
