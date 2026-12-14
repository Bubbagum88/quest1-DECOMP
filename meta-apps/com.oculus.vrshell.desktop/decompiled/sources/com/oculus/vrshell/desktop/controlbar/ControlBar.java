package com.oculus.vrshell.desktop.controlbar;

import java.util.ArrayList;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: ControlBar.kt */
@Metadata
/* loaded from: classes.dex */
public final class ControlBar {

    @NotNull
    public static final Companion Companion = new Companion(0);

    @NotNull
    public final ControlBarMenu controlBarMenu;

    @NotNull
    private String displayName;

    @NotNull
    public final OverflowMenu overflowMenu;

    @JvmOverloads
    public ControlBar() {
        this((byte) 0);
    }

    @JvmOverloads
    public ControlBar(@NotNull String displayName) {
        Intrinsics.checkNotNullParameter(displayName, "displayName");
        this.displayName = displayName;
        this.overflowMenu = new OverflowMenu();
        this.controlBarMenu = new ControlBarMenu();
    }

    private /* synthetic */ ControlBar(byte b) {
        this("");
    }

    /* compiled from: ControlBar.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(byte b) {
            this();
        }

        private Companion() {
        }
    }

    private final JSONObject toJSON() {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("displayName", this.displayName);
            jSONObject.put("controlBarMenu", this.controlBarMenu.toJSON());
            jSONObject.put("overflowMenu", this.overflowMenu.toJSON());
            return jSONObject;
        } catch (JSONException e) {
            throw new RuntimeException("Unable to configure control bar.", e);
        }
    }

    @NotNull
    public final String toString() {
        String jSONObject = toJSON().toString();
        Intrinsics.checkNotNullExpressionValue(jSONObject, "toJSON().toString()");
        return jSONObject;
    }

    /* compiled from: ControlBar.kt */
    @Metadata
    public static final class ControlBarMenuItem {

        @NotNull
        final String action;

        @Nullable
        JSONObject config;
        boolean enabled;

        private ControlBarMenuItem(@NotNull String action) {
            Intrinsics.checkNotNullParameter(action, "action");
            this.action = action;
            this.enabled = true;
            this.config = null;
        }

        public /* synthetic */ ControlBarMenuItem(String str, byte b) {
            this(str);
        }
    }

    /* compiled from: ControlBar.kt */
    @Metadata
    public static final class ControlBarMenu {

        @NotNull
        public final ArrayList<ControlBarMenuItem> menuItems = new ArrayList<>();

        @NotNull
        public final JSONObject toJSON() {
            JSONObject jSONObject = new JSONObject();
            Iterator<ControlBarMenuItem> it = this.menuItems.iterator();
            while (it.hasNext()) {
                ControlBarMenuItem next = it.next();
                String str = next.action;
                JSONObject jSONObject2 = new JSONObject();
                jSONObject2.put("enabled", next.enabled);
                if (next.config != null) {
                    jSONObject2.put("config", next.config);
                }
                jSONObject.put(str, jSONObject2);
            }
            JSONObject jSONObject3 = new JSONObject();
            jSONObject3.put("controlBarMenuItems", jSONObject);
            return jSONObject3;
        }
    }

    /* compiled from: ControlBar.kt */
    @Metadata
    public static class IconButton {

        @NotNull
        private String action;
        private boolean autoClose;
        private boolean enabled;

        @NotNull
        private SystemIcon systemIcon;

        @JvmOverloads
        public IconButton(@NotNull SystemIcon systemIcon, @NotNull String action) {
            Intrinsics.checkNotNullParameter(systemIcon, "systemIcon");
            Intrinsics.checkNotNullParameter(action, "action");
            this.systemIcon = systemIcon;
            this.action = action;
            this.autoClose = true;
            this.enabled = true;
        }

        @NotNull
        public JSONObject toJSON$arvr_apps_ReprojectedAndroidPanelApp_panelapp_vrdesktop() {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("icon", this.systemIcon.toJSON$arvr_apps_ReprojectedAndroidPanelApp_panelapp_vrdesktop());
            jSONObject.put("action", this.action);
            jSONObject.put("enabled", this.enabled);
            jSONObject.put("autoClose", this.autoClose);
            return jSONObject;
        }
    }

    /* compiled from: ControlBar.kt */
    @Metadata
    public static final class TextButton extends IconButton {

        @NotNull
        private String text;

        /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
        @JvmOverloads
        public TextButton(@NotNull SystemIcon systemIcon, @NotNull String text, @NotNull String action, char c) {
            this(systemIcon, text, action, (byte) 0);
            Intrinsics.checkNotNullParameter(systemIcon, "systemIcon");
            Intrinsics.checkNotNullParameter(text, "text");
            Intrinsics.checkNotNullParameter(action, "action");
        }

        private /* synthetic */ TextButton(SystemIcon systemIcon, String str, String str2, byte b) {
            this(systemIcon, str, str2);
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        @JvmOverloads
        private TextButton(@NotNull SystemIcon systemIcon, @NotNull String text, @NotNull String action) {
            super(systemIcon, action);
            Intrinsics.checkNotNullParameter(systemIcon, "systemIcon");
            Intrinsics.checkNotNullParameter(text, "text");
            Intrinsics.checkNotNullParameter(action, "action");
            this.text = text;
        }

        @Override // com.oculus.vrshell.desktop.controlbar.ControlBar.IconButton
        @NotNull
        public final JSONObject toJSON$arvr_apps_ReprojectedAndroidPanelApp_panelapp_vrdesktop() {
            JSONObject jSON$arvr_apps_ReprojectedAndroidPanelApp_panelapp_vrdesktop = super.toJSON$arvr_apps_ReprojectedAndroidPanelApp_panelapp_vrdesktop();
            jSON$arvr_apps_ReprojectedAndroidPanelApp_panelapp_vrdesktop.put("text", this.text);
            return jSON$arvr_apps_ReprojectedAndroidPanelApp_panelapp_vrdesktop;
        }
    }

    /* compiled from: ControlBar.kt */
    @Metadata
    public static final class OverflowMenu {

        @NotNull
        public final ArrayList<TextButton> textButtons = new ArrayList<>();

        @NotNull
        private final ArrayList<IconButton> iconButtons = new ArrayList<>();

        @NotNull
        public final JSONObject toJSON() {
            JSONArray jSONArray = new JSONArray();
            Iterator<TextButton> it = this.textButtons.iterator();
            while (it.hasNext()) {
                jSONArray.put(it.next().toJSON$arvr_apps_ReprojectedAndroidPanelApp_panelapp_vrdesktop());
            }
            JSONArray jSONArray2 = new JSONArray();
            Iterator<IconButton> it2 = this.iconButtons.iterator();
            while (it2.hasNext()) {
                jSONArray2.put(it2.next().toJSON$arvr_apps_ReprojectedAndroidPanelApp_panelapp_vrdesktop());
            }
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("textButtons", jSONArray);
            jSONObject.put("iconButtons", jSONArray2);
            return jSONObject;
        }
    }
}
