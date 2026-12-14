package com.oculus.vrshell.panels.accessibility;

import X.AnonymousClass001;
import X.C002304n;
import android.graphics.Rect;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class PanelAccessibilityNode {
    public final List children;
    public final Info info;

    public class Info {
        public final Rect bounds;
        public final String contentDescription;
        public final String id;

        public class Builder {
            public Rect bounds;
            public String contentDescription;
            public final String id;

            public Info build() {
                return new Info(this.id, this.contentDescription, this.bounds);
            }

            public Builder(String str) {
                this.id = str;
            }

            public Builder setBounds(Rect rect) {
                this.bounds = rect;
                return this;
            }

            public Builder setContentDescription(String str) {
                this.contentDescription = str;
                return this;
            }
        }

        public boolean equals(Object obj) {
            if (!(obj instanceof Info)) {
                return false;
            }
            if (obj == this) {
                return true;
            }
            Info info = (Info) obj;
            return this.id.equals(info.id) && C002304n.A00(this.contentDescription, info.contentDescription) && C002304n.A00(this.bounds, info.bounds);
        }

        public int hashCode() {
            return Arrays.hashCode(new Object[]{this.id, this.bounds});
        }

        public Info(String str, String str2, Rect rect) {
            this.id = str;
            this.contentDescription = str2;
            this.bounds = rect;
        }

        public JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put("id", this.id);
                A0T.putOpt("label", this.contentDescription);
                if (this.bounds != null) {
                    JSONObject A0T2 = AnonymousClass001.A0T();
                    JSONObject A0T3 = AnonymousClass001.A0T();
                    JSONObject A0T4 = AnonymousClass001.A0T();
                    A0T4.put("left", this.bounds.left);
                    A0T4.put("top", this.bounds.top);
                    A0T4.put("right", this.bounds.right);
                    A0T4.put("bottom", this.bounds.bottom);
                    A0T3.put("type", "rect");
                    A0T3.put("shape", A0T4);
                    A0T2.put("collider", A0T3);
                    A0T.put("interact2dComponent", A0T2);
                }
            } catch (JSONException unused) {
            }
            return A0T;
        }

        public String toString() {
            try {
                return toJSONObject().toString(2);
            } catch (JSONException unused) {
                return toJSONObject().toString();
            }
        }
    }

    public boolean equals(Object obj) {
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
        return Arrays.hashCode(new Object[]{this.info, this.children});
    }

    public JSONObject toJSONObject() {
        JSONObject jSONObject = this.info.toJSONObject();
        try {
            JSONArray jSONArray = new JSONArray();
            Iterator it = this.children.iterator();
            while (it.hasNext()) {
                jSONArray.put(((PanelAccessibilityNode) it.next()).toJSONObject());
            }
            jSONObject.put("children", jSONArray);
        } catch (JSONException unused) {
        }
        return jSONObject;
    }

    public PanelAccessibilityNode(Info info, List list) {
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
