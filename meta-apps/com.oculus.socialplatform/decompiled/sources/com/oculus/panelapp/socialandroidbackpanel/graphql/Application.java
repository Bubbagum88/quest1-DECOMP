package com.oculus.panelapp.socialandroidbackpanel.graphql;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Application {
    public static final String APPLICATION_FIELDS = "id, display_name, icon_image(size: \"80x80\"){uri}";

    @Nullable
    public final String displayName;

    @Nullable
    public final String id;

    @Nullable
    public final String imageUri;

    @Nullable
    public final String packageName;

    public static Application fromJSONObject(JSONObject jSONObject) throws JSONException {
        return new Application(jSONObject.getString("id"), jSONObject.getString("display_name"), jSONObject.getJSONObject("icon_image").getString("uri"), null);
    }

    public Application(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4) {
        this.id = str;
        this.displayName = str2;
        this.imageUri = str3;
        this.packageName = str4;
    }

    public static Application fromGQLObject(FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication inlineApplication) {
        return new Application(inlineApplication.getId(), inlineApplication.getDisplayName(), inlineApplication.getIconImageForDeeplinkTarget() != null ? inlineApplication.getIconImageForDeeplinkTarget().getUri() : null, inlineApplication.getPackageName());
    }
}
