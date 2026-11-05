package com.facebook.common.assistant;

import com.oculus.common.dragdrop.DragData;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: AssistantSettingBase.kt */
@Metadata
/* loaded from: classes.dex */
public abstract class AssistantSettingBase implements AssistantSetting {

    @NotNull
    private final AssistantSettingId id;

    @NotNull
    private final AssistantSettingId parent;

    @NotNull
    private final String route;

    public AssistantSettingBase(@NotNull AssistantSettingId id, @NotNull String route, @NotNull AssistantSettingId parent) {
        Intrinsics.checkNotNullParameter(id, "id");
        Intrinsics.checkNotNullParameter(route, "route");
        Intrinsics.checkNotNullParameter(parent, "parent");
        this.id = id;
        this.route = route;
        this.parent = parent;
    }

    @Override // com.facebook.common.assistant.AssistantSetting
    @NotNull
    public AssistantSettingId getId() {
        return this.id;
    }

    @Override // com.facebook.common.assistant.AssistantSetting
    @NotNull
    public String getRoute() {
        return this.route;
    }

    public /* synthetic */ AssistantSettingBase(AssistantSettingId assistantSettingId, String str, AssistantSettingId assistantSettingId2, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(assistantSettingId, str, (i & 4) != 0 ? AssistantSettingId.NULL : assistantSettingId2);
    }

    @NotNull
    public AssistantSettingId getParent() {
        return this.parent;
    }

    @Override // com.facebook.common.assistant.AssistantSetting
    @NotNull
    public JSONObject asJson() throws JSONException {
        JSONObject jsonObject = new JSONObject().put("id", getId().getId()).put("type", getSettingType().getSettingType()).put("mutable", getMutable()).put("queryable", getQueryable());
        if (getRoute() != null && !Intrinsics.areEqual(getRoute(), "")) {
            jsonObject.put(DragData.DRAG_DATA_APPLICATION_ROUTE_KEY, getRoute());
        }
        if (getParent() != null && getParent() != AssistantSettingId.NULL) {
            jsonObject.put("parent", getParent().getId());
        }
        Intrinsics.checkNotNullExpressionValue(jsonObject, "jsonObject");
        return jsonObject;
    }
}
