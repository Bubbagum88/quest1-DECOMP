package com.oculus.horizon.api.common.user;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.horizon.api.common.ClientPreference;
import com.oculus.horizon.api.common.ExternalCreditCards;
import com.oculus.horizon.api.common.PaymentMethods;
import com.oculus.horizon.api.common.ReachabilityCheck;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.util.annotations.UsedByGson;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C08520qb;
import kotlin.C08540qd;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class User extends BasicUser implements Parcelable {
    public static final Parcelable.Creator<User> CREATOR = new Parcelable.Creator<User>() { // from class: com.oculus.horizon.api.common.user.User.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public User createFromParcel(Parcel parcel) {
            return new User(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public User[] newArray(int i) {
            return new User[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ User createFromParcel(Parcel parcel) {
            return new User(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ User[] newArray(int i) {
            return new User[i];
        }
    };

    @Nullable
    public int account_creation_time;

    @Nullable
    public PaymentMethods all_payment_methods;
    public ProfilePhoto avatar_image;

    @Nullable
    public List<ClientPreference> client_preference_data;
    public CurrentRoom current_room;

    @Nullable
    public String email;
    public FriendRequestsReceived friend_requests_received_2;
    public Friends friends;
    public boolean is_facebook_friend;

    @Nullable
    public Boolean is_pin_set;

    @UsedByGson
    public GameInviteList notifications;

    @Nullable
    public ExternalCreditCards payment_methods;
    public String presence;
    public ProfilePhoto profile_photo;

    @Nullable
    public List<ReachabilityCheck> reachability_data;

    public static class Friends {
        public int count;
    }

    public static class GameInviteList {
        public List<GameInviteSummary> nodes;

        public static class GameInviteSummary {
            public String id;
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public boolean equals(Object obj) {
        String str;
        if (obj instanceof User) {
            str = ((BasicUser) obj).id;
        } else {
            if (!(obj instanceof FriendRequestUser)) {
                return false;
            }
            str = ((FriendRequestUser) obj).user_id;
        }
        return str.contentEquals(this.id);
    }

    public int hashCode() {
        return this.id.hashCode();
    }

    public User(Parcel parcel) {
        super(parcel);
        this.profile_photo = (ProfilePhoto) C08520qb.A0L(parcel, ProfilePhoto.class);
        this.email = parcel.readString();
        this.is_pin_set = (Boolean) C08540qd.A0i(parcel, Boolean.class);
        this.current_room = (CurrentRoom) C08520qb.A0L(parcel, CurrentRoom.class);
        this.mutual_friends = (MutualFriends) C08520qb.A0L(parcel, MutualFriends.class);
    }

    @Override // com.oculus.horizon.api.common.user.BasicUser, android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        super.writeToParcel(parcel, i);
        parcel.writeParcelable(this.profile_photo, i);
        parcel.writeString(this.email);
        parcel.writeValue(this.is_pin_set);
        parcel.writeParcelable(this.current_room, i);
        parcel.writeParcelable(this.mutual_friends, i);
    }

    public User(String str, String str2, String str3, String str4, boolean z) {
        super(str, str2, str3);
        this.email = str4;
        this.is_pin_set = Boolean.valueOf(z);
    }

    @UsedByGson
    public User() {
    }
}
