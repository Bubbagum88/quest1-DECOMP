package com.oculus.vrshell.panels.accessibility;

import android.graphics.Rect;
import androidx.annotation.Nullable;
import com.facebook.hyperspace.api2.models.CallInfo$$ExternalSyntheticBackport0;
import java.util.Iterator;
import java.util.List;
import kotlin.C1Gd;
import kotlin.C1Gf;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class PanelAccessibilityNode {
    public final List<PanelAccessibilityNode> children;
    public final Info info;

    public static class Info {

        @Nullable
        public final Rect bounds;

        @Nullable
        public final String contentDescription;
        public final String id;

        /* loaded from: classes3.dex */
        public static class Builder {

            @Nullable
            public Rect bounds;

            @Nullable
            public String contentDescription;
            public final String id;

            public Info build() {
                return new Info(this.id, this.contentDescription, this.bounds);
            }

            public Builder(String str) {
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
        }

        public boolean equals(@Nullable Object obj) {
            if (!(obj instanceof Info)) {
                return false;
            }
            if (obj == this) {
                return true;
            }
            Info info = (Info) obj;
            return this.id.equals(info.id) && CallInfo$$ExternalSyntheticBackport0.m(this.contentDescription, info.contentDescription) && CallInfo$$ExternalSyntheticBackport0.m(this.bounds, info.bounds);
        }

        public int hashCode() {
            return C1Gf.A05(this.id, this.bounds);
        }

        public Info(String str, @Nullable String str2, @Nullable Rect rect) {
            this.id = str;
            this.contentDescription = str2;
            this.bounds = rect;
        }

        public JSONObject toJSONObject() {
            JSONObject A11 = C1Gd.A11();
            try {
                A11.put("id", this.id);
                A11.putOpt("label", this.contentDescription);
                if (this.bounds != null) {
                    JSONObject A112 = C1Gd.A11();
                    JSONObject A113 = C1Gd.A11();
                    JSONObject A114 = C1Gd.A11();
                    A114.put("left", this.bounds.left);
                    A114.put("top", this.bounds.top);
                    A114.put("right", this.bounds.right);
                    A114.put("bottom", this.bounds.bottom);
                    A113.put("type", "rect");
                    A113.put("shape", A114);
                    A112.put("collider", A113);
                    A11.put("interact2dComponent", A112);
                }
            } catch (JSONException unused) {
            }
            return A11;
        }

        public String toString() {
            try {
                return toJSONObject().toString(2);
            } catch (JSONException unused) {
                return toJSONObject().toString();
            }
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
        return C1Gf.A05(this.info, this.children);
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

    public PanelAccessibilityNode(Info info, List<PanelAccessibilityNode> list) {
        this.info = info;
        this.children = list;
    }

    public String toString() {
        try {
            return toJSONObject().toString(2);
        } catch (JSONException unused) {
            return toJSONObject().toString();
        }
    }
}
