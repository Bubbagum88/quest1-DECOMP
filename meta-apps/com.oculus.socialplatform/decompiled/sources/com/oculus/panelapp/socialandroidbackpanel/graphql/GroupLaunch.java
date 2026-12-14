package com.oculus.panelapp.socialandroidbackpanel.graphql;

import com.oculus.common.messengervrlogger.LoggingConstants;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class GroupLaunch {
    public static final String GROUP_LAUNCH_FIELDS = "id\ndestination {\nid,display_name,image(size_tag: \"80x80\"),api_name,application {id, display_name, icon_image(size: \"80x80\"){uri}}}\nvr_deeplink_target {\nid\n... on VRDeeplinkTargetWithDefaultWebLink {\nname_for_deeplink_target_website\nicon_image_for_deeplink_target_website(oc_size: \"80x80\"){\n  uri\n}\n}\n}\n";
    public final DeeplinkTarget deeplinkTarget;
    public final Destination destination;
    public final String id;

    public static GroupLaunch fromJSONObject(JSONObject jSONObject) throws JSONException {
        JSONObject optJSONObject = jSONObject.optJSONObject(LoggingConstants.DESTINATION);
        JSONObject optJSONObject2 = jSONObject.optJSONObject("vr_deeplink_target");
        return new GroupLaunch(jSONObject.getString("id"), optJSONObject != null ? Destination.fromJSONObject(optJSONObject) : null, optJSONObject2 != null ? DeeplinkTarget.fromJSONObject(optJSONObject2) : null);
    }

    public GroupLaunch(String str, Destination destination, DeeplinkTarget deeplinkTarget) {
        this.id = str;
        this.destination = destination;
        this.deeplinkTarget = deeplinkTarget;
    }
}
