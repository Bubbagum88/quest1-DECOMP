package com.oculus.common.follow.views;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import java.util.Objects;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowUserAdapterItem implements FollowAdapterItem {
    private OculusUser mOculusUser;

    public FollowUserAdapterItem(OculusUser oculusUser) {
        this.mOculusUser = oculusUser;
    }

    public OculusUser getOculusUser() {
        return this.mOculusUser;
    }

    @Override // com.oculus.common.follow.views.FollowAdapterItem
    public String getID() {
        String id = this.mOculusUser.getId();
        id.getClass();
        return id;
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return Objects.equals(this.mOculusUser, ((FollowUserAdapterItem) obj).mOculusUser);
    }

    public int hashCode() {
        return this.mOculusUser.hashCode();
    }
}
