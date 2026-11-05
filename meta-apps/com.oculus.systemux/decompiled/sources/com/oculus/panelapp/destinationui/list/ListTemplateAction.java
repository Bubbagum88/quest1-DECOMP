package com.oculus.panelapp.destinationui.list;

import androidx.annotation.StringRes;
import com.oculus.panelapp.destinationui.R;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.EnumMap;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import org.jetbrains.annotations.NotNull;

/* compiled from: ListTemplateAction.kt */
@Metadata
/* loaded from: classes2.dex */
public enum ListTemplateAction {
    BLOCK(R.string.block, ClickEventButtonId.AUI_DESTINATION_UI_V2_USER_BLOCK),
    CANCEL_FRIEND_REQUEST(R.string.cancel_friend_request_button, ClickEventButtonId.AUI_DESTINATION_UI_V2_USER_CANCEL_FRIEND_REQUEST),
    CANCEL_FOLLOW_REQUEST(R.string.cancel_friend_request_button, ClickEventButtonId.AUI_DESTINATION_UI_V2_USER_CANCEL_FOLLOW_REQUEST),
    CREATE_PARTY(R.string.party_create_button, ClickEventButtonId.AUI_DESTINATION_UI_V2_USER_CREATE_PARTY),
    START_CALL(R.string.start_call_button, ClickEventButtonId.AUI_DESTINATION_UI_V2_USER_CREATE_PARTY),
    OC_CHAT(R.string.user_chat, ClickEventButtonId.AUI_DESTINATION_UI_V2_USER_CHAT),
    PROFILE(R.string.user_view_profile, ClickEventButtonId.AUI_DESTINATION_UI_V2_USER_PROFILE),
    REPORT(R.string.report_user, ClickEventButtonId.AUI_DESTINATION_UI_V2_USER_REPORT),
    SEND_FOLLOW_REQUEST(R.string.follow_button, ClickEventButtonId.AUI_DESTINATION_UI_V2_USER_SEND_FOLLOW_REQUEST),
    SEND_FRIEND_REQUEST(R.string.add_friend_button, ClickEventButtonId.AUI_DESTINATION_UI_V2_USER_SEND_FRIEND_REQUEST),
    VIEW_PARTY(R.string.view_party, ClickEventButtonId.AUI_DESTINATION_UI_V2_USER_VIEW_PARTY),
    VIEW_CALL(R.string.view_call, ClickEventButtonId.AUI_DESTINATION_UI_V2_USER_VIEW_PARTY);


    @NotNull
    private final ClickEventButtonId clickEventButtonId;

    @StringRes
    private final int stringId;

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final Map<ListTemplateAction, Integer> titleMap = new EnumMap(ListTemplateAction.class);

    ListTemplateAction(int i, ClickEventButtonId clickEventButtonId) {
        this.stringId = i;
        this.clickEventButtonId = clickEventButtonId;
    }

    public final int getStringId() {
        return this.stringId;
    }

    @NotNull
    public final ClickEventButtonId getClickEventButtonId() {
        return this.clickEventButtonId;
    }

    static {
        for (ListTemplateAction listTemplateAction : values()) {
            titleMap.put(listTemplateAction, Integer.valueOf(listTemplateAction.stringId));
        }
    }

    /* compiled from: ListTemplateAction.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @NotNull
        public final Map<ListTemplateAction, Integer> getTitleMap() {
            return ListTemplateAction.titleMap;
        }
    }
}
