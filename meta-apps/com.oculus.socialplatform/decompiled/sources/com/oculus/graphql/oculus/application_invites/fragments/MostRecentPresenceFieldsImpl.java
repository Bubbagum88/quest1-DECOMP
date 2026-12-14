package com.oculus.graphql.oculus.application_invites.fragments;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields;
import com.oculus.systemdialog.DialogListItem;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MostRecentPresenceFieldsImpl extends AbstractC02510am implements MostRecentPresenceFields {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Application extends AbstractC02510am implements MostRecentPresenceFields.Application {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class IconImage extends AbstractC02510am implements MostRecentPresenceFields.Application.IconImage {
            @DoNotStrip
            public IconImage(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields.Application.IconImage
            @Nullable
            public String getUri() {
                return C1Gd.A0o(this);
            }
        }

        @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields.Application
        @Nullable
        public MostRecentPresenceFields.Application.IconImage getIconImage() {
            return (MostRecentPresenceFields.Application.IconImage) getTree("icon_image", IconImage.class);
        }

        @DoNotStrip
        public Application(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields.Application
        @Nullable
        public String getDisplayName() {
            return C1Ge.A0i(this);
        }

        @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields.Application
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }

        @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields.Application
        @Nullable
        public String getPackageName() {
            return getNullableString("package_name");
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class VrDestination extends AbstractC02510am implements MostRecentPresenceFields.VrDestination {
        @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields.VrDestination
        @Nullable
        public String getImage() {
            return getNullableString(DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY);
        }

        @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields.VrDestination
        public int getMaxGroupLaunchCapacity() {
            return this.mRawModel.optInt("max_group_launch_capacity");
        }

        @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields.VrDestination
        public boolean hasMaxGroupLaunchCapacity() {
            return hasFieldValue("max_group_launch_capacity");
        }

        @DoNotStrip
        public VrDestination(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields.VrDestination
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields
    @Nullable
    public MostRecentPresenceFields.Application getApplication() {
        return (MostRecentPresenceFields.Application) getTree("application", Application.class);
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields
    @Nullable
    public String getDeeplinkMessageForDeeplinkTarget() {
        return getNullableString("deeplink_message_for_deeplink_target");
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields
    @Nullable
    public String getDestinationApiName() {
        return getNullableString("destination_api_name");
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields
    public boolean getIsCurrent() {
        return this.mRawModel.optBoolean("is_current");
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields
    @Nullable
    public String getLobbySessionId() {
        return getNullableString("lobby_session_id");
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields
    @Nullable
    public String getLocation() {
        return getNullableString("location");
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields
    @Nullable
    public String getMatchSessionId() {
        return getNullableString("match_session_id");
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields
    @Nullable
    public MostRecentPresenceFields.VrDestination getVrDestination() {
        return (MostRecentPresenceFields.VrDestination) getTree("vr_destination", VrDestination.class);
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields
    public boolean hasIsCurrent() {
        return hasFieldValue("is_current");
    }

    @DoNotStrip
    public MostRecentPresenceFieldsImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields
    @Nullable
    public String getId() {
        return C1Gc.A0t(this);
    }
}
