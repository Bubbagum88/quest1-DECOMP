package com.oculus.panelapp.socialandroidbackpanel.graphql;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse;
import com.oculus.systemdialog.DialogListItem;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Destination {
    public static final String DESTINATION_FIELDS = "id,display_name,image(size_tag: \"80x80\"),api_name,application {id, display_name, icon_image(size: \"80x80\"){uri}}";

    @Nullable
    public final String apiName;

    @Nullable
    public final Application application;

    @Nullable
    public final String deeplinkTargetMessage;

    @Nullable
    public final String displayName;

    @Nullable
    public final String id;

    @Nullable
    public final String imageUri;
    public final int maxGroupLaunchCapacity;

    public static Destination fromJSONObject(JSONObject jSONObject) throws JSONException {
        return new Destination(jSONObject.getString("id"), jSONObject.getString("display_name"), jSONObject.getString(DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY), jSONObject.getString("api_name"), Application.fromJSONObject(jSONObject.getJSONObject("application")), 0, null);
    }

    public Destination(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable Application application, int i, @Nullable String str5) {
        this.id = str;
        this.displayName = str2;
        this.imageUri = str3;
        this.apiName = str4;
        this.application = application;
        this.maxGroupLaunchCapacity = i;
        this.deeplinkTargetMessage = str5;
    }

    public static Destination fromGQLObject(FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode edgesNode, FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication inlineApplication) {
        return new Destination(edgesNode.getId(), edgesNode.getDisplayName(), edgesNode.getImage(), edgesNode.getApiName(), Application.fromGQLObject(inlineApplication), edgesNode.getMaxGroupLaunchCapacity(), edgesNode.getDeeplinkMessageForDeeplinkTarget());
    }
}
