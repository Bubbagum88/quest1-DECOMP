package com.oculus.vrshell.panels.accessibility;

import android.graphics.Rect;
import androidx.annotation.Nullable;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import java.util.Iterator;
import java.util.List;
import java.util.Objects;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class PanelAccessibilityNode {
    public final List<PanelAccessibilityNode> children;
    public final Info info;

    public PanelAccessibilityNode(Info info, List<PanelAccessibilityNode> list) {
        this.info = info;
        this.children = list;
    }

    public JSONObject toJSONObject() {
        JSONObject jSONObject = this.info.toJSONObject();
        try {
            JSONArray jSONArray = new JSONArray();
            Iterator<PanelAccessibilityNode> it = this.children.iterator();
            while (it.hasNext()) {
                jSONArray.put(it.next().toJSONObject());
            }
            jSONObject.put("children", jSONArray);
        } catch (JSONException unused) {
        }
        return jSONObject;
    }

    public String toString() {
        try {
            return toJSONObject().toString(2);
        } catch (JSONException unused) {
            return toJSONObject().toString();
        }
    }

    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof PanelAccessibilityNode)) {
            return false;
        }
        if (obj == this) {
            return true;
        }
        PanelAccessibilityNode panelAccessibilityNode = (PanelAccessibilityNode) obj;
        return this.info.equals(panelAccessibilityNode.info) && this.children.equals(panelAccessibilityNode.children);
    }

    public int hashCode() {
        return Objects.hash(this.info, this.children);
    }

    public static class Info {

        @Nullable
        public final Rect bounds;

        @Nullable
        public final String contentDescription;
        public final String id;

        Info(String str, @Nullable String str2, @Nullable Rect rect) {
            this.id = str;
            this.contentDescription = str2;
            this.bounds = rect;
        }

        public JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("id", this.id);
                jSONObject.putOpt(AssistantDialogContract.MultiselectionDialog.Items.LABEL, this.contentDescription);
                if (this.bounds != null) {
                    JSONObject jSONObject2 = new JSONObject();
                    JSONObject jSONObject3 = new JSONObject();
                    JSONObject jSONObject4 = new JSONObject();
                    jSONObject4.put("left", this.bounds.left);
                    jSONObject4.put("top", this.bounds.top);
                    jSONObject4.put("right", this.bounds.right);
                    jSONObject4.put("bottom", this.bounds.bottom);
                    jSONObject3.put("type", "rect");
                    jSONObject3.put(AssistantComponentContract.Components.RemoteImageViewComponent.SHAPE, jSONObject4);
                    jSONObject2.put("collider", jSONObject3);
                    jSONObject.put("interact2dComponent", jSONObject2);
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        public String toString() {
            try {
                return toJSONObject().toString(2);
            } catch (JSONException unused) {
                return toJSONObject().toString();
            }
        }

        public boolean equals(@Nullable Object obj) {
            if (!(obj instanceof Info)) {
                return false;
            }
            if (obj == this) {
                return true;
            }
            Info info = (Info) obj;
            return this.id.equals(info.id) && Objects.equals(this.contentDescription, info.contentDescription) && Objects.equals(this.bounds, info.bounds);
        }

        public int hashCode() {
            return Objects.hash(this.id, this.bounds);
        }

        public static class Builder {

            @Nullable
            private Rect bounds;

            @Nullable
            private String contentDescription;
            private final String id;

            Builder(String str) {
                this.id = str;
            }

            public Builder setBounds(@Nullable Rect rect) {
                this.bounds = rect;
                return this;
            }

            public Builder setContentDescription(@Nullable String str) {
                this.contentDescription = str;
                return this;
            }

            public Info build() {
                return new Info(this.id, this.contentDescription, this.bounds);
            }
        }
    }
}
