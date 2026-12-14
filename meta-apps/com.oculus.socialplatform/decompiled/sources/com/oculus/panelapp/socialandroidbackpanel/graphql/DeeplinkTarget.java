package com.oculus.panelapp.socialandroidbackpanel.graphql;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse;
import java.util.function.Predicate;
import java.util.function.Supplier;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeeplinkTarget {
    public static final String DEEPLINK_TARGET_FIELDS = "id\n... on VRDeeplinkTargetWithDefaultWebLink {\nname_for_deeplink_target_website\nicon_image_for_deeplink_target_website(oc_size: \"80x80\"){\n  uri\n}\n}\n";
    public String apiName;
    public String appId;

    @Nullable
    public String appName;
    public String appPackageName;
    public String deeplinkMessage;

    @Nullable
    public final String displayName;

    @Nullable
    public final String iconImageUri;
    public final String id;
    public int maxGroupLaunchCapacity;

    public static /* synthetic */ FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrAppsForDeeplinkTarget lambda$fromGQLObject$1() {
        return null;
    }

    @Nullable
    public static DeeplinkTarget fromDestination(Destination destination) {
        String str;
        String str2;
        Application application = destination.application;
        if (application == null || (str = destination.id) == null || (str2 = destination.apiName) == null) {
            return null;
        }
        String str3 = destination.displayName;
        String str4 = destination.imageUri;
        String str5 = application.id;
        if (str5 == null) {
            str5 = "";
        }
        String str6 = application.displayName;
        String str7 = str6 != null ? str6 : "";
        String str8 = application.packageName;
        String str9 = str8 != null ? str8 : "";
        String str10 = destination.deeplinkTargetMessage;
        return new DeeplinkTarget(str, str2, str3, str4, str5, str7, str9, str10 != null ? str10 : "", destination.maxGroupLaunchCapacity);
    }

    public static DeeplinkTarget fromJSONObject(JSONObject jSONObject) throws JSONException {
        JSONObject optJSONObject = jSONObject.optJSONObject("icon_image_for_deeplink_target_website");
        return new DeeplinkTarget(jSONObject.getString("id"), jSONObject.getString("name_for_deeplink_target_website"), optJSONObject != null ? optJSONObject.getString("uri") : null);
    }

    @Nullable
    public String getAppName() {
        return this.appName;
    }

    @Nullable
    public String getAppPackageName() {
        return this.appPackageName;
    }

    @Nullable
    public String getDeeplinkMessage() {
        return this.deeplinkMessage;
    }

    @Nullable
    public String getDisplayName() {
        return this.displayName;
    }

    @Nullable
    public String getIconImageUri() {
        return this.iconImageUri;
    }

    public int getMaxGroupLaunchCapacity() {
        return this.maxGroupLaunchCapacity;
    }

    public DeeplinkTarget(String str, @Nullable String str2, @Nullable String str3) {
        this.appName = "";
        this.apiName = "";
        this.appId = "";
        this.appPackageName = "";
        this.deeplinkMessage = "";
        this.maxGroupLaunchCapacity = 0;
        this.id = str;
        this.displayName = str2;
        this.iconImageUri = str3;
    }

    @Nullable
    public static DeeplinkTarget fromGQLObject(FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget deeplinkTarget) {
        if (deeplinkTarget.getId() != null && deeplinkTarget.getVrDestination() != null) {
            FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrAppsForDeeplinkTarget vrAppsForDeeplinkTarget = (FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrAppsForDeeplinkTarget) C1Gd.A0y(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.DeeplinkTarget$$ExternalSyntheticLambda0
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return DeeplinkTarget.lambda$fromGQLObject$0((FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrAppsForDeeplinkTarget) obj);
                }
            }, deeplinkTarget.getVrAppsForDeeplinkTarget().stream()).orElseGet(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.DeeplinkTarget$$ExternalSyntheticLambda1
                @Override // java.util.function.Supplier
                public final Object get() {
                    return null;
                }
            });
            FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrDestination vrDestination = deeplinkTarget.getVrDestination();
            if (vrAppsForDeeplinkTarget != null && vrAppsForDeeplinkTarget.getId() != null && vrDestination.getApiName() != null) {
                String packageName = vrAppsForDeeplinkTarget.getPackageName();
                String deeplinkMessageForDeeplinkTarget = deeplinkTarget.getDeeplinkMessageForDeeplinkTarget();
                return new DeeplinkTarget(deeplinkTarget.getId(), vrDestination.getApiName(), vrDestination.getDisplayName(), vrDestination.getImage(), vrAppsForDeeplinkTarget.getId(), vrAppsForDeeplinkTarget.getDisplayName(), packageName != null ? packageName : "", deeplinkMessageForDeeplinkTarget != null ? deeplinkMessageForDeeplinkTarget : "", vrDestination.getMaxGroupLaunchCapacity());
            }
        }
        return null;
    }

    public static /* synthetic */ boolean lambda$fromGQLObject$0(FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrAppsForDeeplinkTarget vrAppsForDeeplinkTarget) {
        return (vrAppsForDeeplinkTarget.getId() == null || vrAppsForDeeplinkTarget.getDisplayName() == null || vrAppsForDeeplinkTarget.getPackageName() == null) ? false : true;
    }

    public DeeplinkTarget(String str, String str2, @Nullable String str3, @Nullable String str4, String str5, @Nullable String str6, String str7, String str8, int i) {
        this.appName = "";
        this.apiName = "";
        this.appId = "";
        this.appPackageName = "";
        this.deeplinkMessage = "";
        this.maxGroupLaunchCapacity = 0;
        this.id = str;
        this.apiName = str2;
        this.displayName = str3;
        this.iconImageUri = str4;
        this.appId = str5;
        this.appName = str6;
        this.appPackageName = str7;
        this.deeplinkMessage = str8;
        this.maxGroupLaunchCapacity = i;
    }
}
