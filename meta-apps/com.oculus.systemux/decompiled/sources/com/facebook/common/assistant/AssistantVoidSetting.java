package com.facebook.common.assistant;

import android.content.Context;
import com.oculus.common.dragdrop.DragData;
import java.lang.reflect.Type;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: AssistantVoidSetting.kt */
@Metadata
/* loaded from: classes.dex */
public abstract class AssistantVoidSetting extends AssistantSettingBase {
    private final boolean mutable;
    private final boolean queryable;

    public boolean isValidValue(@NotNull SettingValue value) {
        Intrinsics.checkNotNullParameter(value, "value");
        return false;
    }

    public void setValue(@NotNull Context context, @NotNull SettingValue value) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(value, "value");
    }

    public /* synthetic */ AssistantVoidSetting(AssistantSettingId assistantSettingId, String str, AssistantSettingId assistantSettingId2, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(assistantSettingId, str, (i & 4) != 0 ? AssistantSettingId.NULL : assistantSettingId2);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantVoidSetting(@NotNull AssistantSettingId id, @NotNull String route, @NotNull AssistantSettingId parent) {
        super(id, route, parent);
        Intrinsics.checkNotNullParameter(id, "id");
        Intrinsics.checkNotNullParameter(route, "route");
        Intrinsics.checkNotNullParameter(parent, "parent");
    }

    @NotNull
    public SettingValue getValue(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        return NullSettingValue.INSTANCE;
    }

    @Override // com.facebook.common.assistant.AssistantSetting
    @NotNull
    public SettingType getSettingType() {
        return SettingType.VOID;
    }

    @NotNull
    public Type getRawType() {
        return Unit.INSTANCE.getClass();
    }

    @Override // com.facebook.common.assistant.AssistantSetting
    public boolean getMutable() {
        return this.mutable;
    }

    @Override // com.facebook.common.assistant.AssistantSetting
    public boolean getQueryable() {
        return this.queryable;
    }

    @Override // com.facebook.common.assistant.AssistantSettingBase, com.facebook.common.assistant.AssistantSetting
    @NotNull
    public JSONObject asJson() throws JSONException {
        JSONObject jSONObjectPut = super.asJson().put("id", getId().getId()).put("type", getSettingType().getSettingType()).put(DragData.DRAG_DATA_APPLICATION_ROUTE_KEY, getRoute());
        Intrinsics.checkNotNullExpressionValue(jSONObjectPut, "super.asJson().put(\"id\",…Type).put(\"route\", route)");
        return jSONObjectPut;
    }
}
