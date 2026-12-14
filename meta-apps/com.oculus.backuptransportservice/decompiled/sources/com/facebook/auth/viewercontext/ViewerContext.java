package com.facebook.auth.viewercontext;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.build.BuildConstants;
import com.google.common.base.Preconditions;
import java.util.WeakHashMap;

/* loaded from: classes.dex */
public class ViewerContext implements Parcelable {
    public static final Parcelable.Creator<ViewerContext> CREATOR;
    public static final ViewerContext EMPTY_VIEWER_CONTEXT;
    public static final ThreadLocal<Boolean> EXECUTOR_RUNNING_ON_THREAD = new ThreadLocal<Boolean>() { // from class: com.facebook.auth.viewercontext.ViewerContext.1
        /* JADX INFO: Access modifiers changed from: protected */
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // java.lang.ThreadLocal
        public Boolean initialValue() {
            return Boolean.FALSE;
        }
    };
    final String mAnalyticsClaim;
    final String mAuthToken;
    final boolean mIsContextualProfileContext;
    final boolean mIsGroupsAnonymousVoice;
    final boolean mIsPPlusContinuityModeContext;
    final boolean mIsPageContext;
    final boolean mIsRoomGuestContext;
    final boolean mIsTimelineViewAsContext;
    final String mSessionCookiesString;
    final String mSessionKey;
    final String mSessionSecret;
    final String mUserId;
    final String mUsername;
    private volatile boolean mViewerContextIsValid;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    static {
        ViewerContextBuilder newBuilder = newBuilder();
        newBuilder.setUserId("0");
        newBuilder.setAuthToken("");
        EMPTY_VIEWER_CONTEXT = newBuilder.build();
        CREATOR = new Parcelable.Creator<ViewerContext>() { // from class: com.facebook.auth.viewercontext.ViewerContext.2
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // android.os.Parcelable.Creator
            public ViewerContext createFromParcel(Parcel parcel) {
                return new ViewerContext(parcel);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override // android.os.Parcelable.Creator
            public ViewerContext[] newArray(int i) {
                return new ViewerContext[i];
            }
        };
    }

    private ViewerContext() {
        this.mViewerContextIsValid = true;
        this.mUserId = null;
        this.mAuthToken = null;
        this.mSessionCookiesString = null;
        this.mIsPageContext = false;
        this.mIsTimelineViewAsContext = false;
        this.mIsContextualProfileContext = false;
        this.mIsPPlusContinuityModeContext = false;
        this.mSessionSecret = null;
        this.mSessionKey = null;
        this.mUsername = null;
        this.mAnalyticsClaim = null;
        this.mIsRoomGuestContext = false;
        this.mIsGroupsAnonymousVoice = false;
        Tracker.register(this);
    }

    private ViewerContext(ViewerContextBuilder viewerContextBuilder) {
        this.mViewerContextIsValid = true;
        String userId = viewerContextBuilder.getUserId();
        Preconditions.checkNotNull(userId);
        this.mUserId = userId;
        String authToken = viewerContextBuilder.getAuthToken();
        Preconditions.checkNotNull(authToken);
        this.mAuthToken = authToken;
        this.mSessionCookiesString = viewerContextBuilder.getSessionCookiesString();
        this.mIsPageContext = viewerContextBuilder.isPageContext();
        this.mIsTimelineViewAsContext = viewerContextBuilder.isTimelineViewAsContext();
        this.mIsContextualProfileContext = viewerContextBuilder.isContextualProfileContext();
        this.mIsPPlusContinuityModeContext = viewerContextBuilder.isPPlusContinuityModeContext();
        this.mSessionSecret = viewerContextBuilder.getSessionSecret();
        this.mSessionKey = viewerContextBuilder.getSessionKey();
        this.mUsername = viewerContextBuilder.getUsername();
        this.mAnalyticsClaim = viewerContextBuilder.getAnalyticsClaim();
        this.mIsRoomGuestContext = viewerContextBuilder.getIsRoomGuestContext();
        this.mIsGroupsAnonymousVoice = viewerContextBuilder.isGroupsAnonymousVoice();
        Tracker.register(this);
    }

    private ViewerContext(Parcel parcel) {
        this.mViewerContextIsValid = true;
        this.mUserId = parcel.readString();
        this.mAuthToken = parcel.readString();
        this.mSessionCookiesString = parcel.readString();
        this.mIsPageContext = parcel.readInt() == 1;
        this.mIsTimelineViewAsContext = parcel.readInt() == 1;
        this.mIsContextualProfileContext = parcel.readInt() == 1;
        this.mIsPPlusContinuityModeContext = parcel.readInt() == 1;
        this.mSessionSecret = parcel.readString();
        this.mSessionKey = parcel.readString();
        this.mUsername = parcel.readString();
        this.mAnalyticsClaim = parcel.readString();
        this.mIsRoomGuestContext = parcel.readInt() == 1;
        this.mIsGroupsAnonymousVoice = parcel.readInt() == 1;
        Tracker.register(this);
    }

    public static ViewerContextBuilder newBuilder() {
        return new ViewerContextBuilder();
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || ViewerContext.class != obj.getClass()) {
            return false;
        }
        ViewerContext viewerContext = (ViewerContext) obj;
        if (this.mIsPageContext != viewerContext.mIsPageContext || this.mIsTimelineViewAsContext != viewerContext.mIsTimelineViewAsContext || this.mIsContextualProfileContext != viewerContext.mIsContextualProfileContext || this.mIsPPlusContinuityModeContext != viewerContext.mIsPPlusContinuityModeContext || this.mIsRoomGuestContext != viewerContext.mIsRoomGuestContext || this.mIsGroupsAnonymousVoice != viewerContext.mIsGroupsAnonymousVoice) {
            return false;
        }
        String str = this.mUserId;
        if (str == null ? viewerContext.mUserId != null : !str.equals(viewerContext.mUserId)) {
            return false;
        }
        String str2 = this.mAuthToken;
        if (str2 == null ? viewerContext.mAuthToken != null : !str2.equals(viewerContext.mAuthToken)) {
            return false;
        }
        String str3 = this.mSessionCookiesString;
        if (str3 == null ? viewerContext.mSessionCookiesString != null : !str3.equals(viewerContext.mSessionCookiesString)) {
            return false;
        }
        String str4 = this.mSessionSecret;
        if (str4 == null ? viewerContext.mSessionSecret != null : !str4.equals(viewerContext.mSessionSecret)) {
            return false;
        }
        String str5 = this.mSessionKey;
        if (str5 == null ? viewerContext.mSessionKey != null : !str5.equals(viewerContext.mSessionKey)) {
            return false;
        }
        String str6 = this.mAnalyticsClaim;
        if (str6 == null ? viewerContext.mAnalyticsClaim != null : !str6.equals(viewerContext.mAnalyticsClaim)) {
            return false;
        }
        String str7 = this.mUsername;
        return str7 != null ? str7.equals(viewerContext.mUsername) : viewerContext.mUsername == null;
    }

    public int hashCode() {
        String str = this.mUserId;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this.mAuthToken;
        int hashCode2 = (hashCode + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this.mSessionCookiesString;
        int hashCode3 = (((((((((((((hashCode2 + (str3 != null ? str3.hashCode() : 0)) * 31) + (this.mIsPageContext ? 1 : 0)) * 31) + (this.mIsTimelineViewAsContext ? 1 : 0)) * 31) + (this.mIsContextualProfileContext ? 1 : 0)) * 31) + (this.mIsPPlusContinuityModeContext ? 1 : 0)) * 31) + (this.mIsRoomGuestContext ? 1 : 0)) * 31) + (this.mIsGroupsAnonymousVoice ? 1 : 0)) * 31;
        String str4 = this.mSessionSecret;
        int hashCode4 = (hashCode3 + (str4 != null ? str4.hashCode() : 0)) * 31;
        String str5 = this.mSessionKey;
        int hashCode5 = (hashCode4 + (str5 != null ? str5.hashCode() : 0)) * 31;
        String str6 = this.mUsername;
        int hashCode6 = (hashCode5 + (str6 != null ? str6.hashCode() : 0)) * 31;
        String str7 = this.mAnalyticsClaim;
        return hashCode6 + (str7 != null ? str7.hashCode() : 0);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mUserId);
        parcel.writeString(this.mAuthToken);
        parcel.writeString(this.mSessionCookiesString);
        parcel.writeInt(this.mIsPageContext ? 1 : 0);
        parcel.writeInt(this.mIsTimelineViewAsContext ? 1 : 0);
        parcel.writeInt(this.mIsContextualProfileContext ? 1 : 0);
        parcel.writeInt(this.mIsPPlusContinuityModeContext ? 1 : 0);
        parcel.writeString(this.mSessionSecret);
        parcel.writeString(this.mSessionKey);
        parcel.writeString(this.mUsername);
        parcel.writeString(this.mAnalyticsClaim);
        parcel.writeInt(this.mIsRoomGuestContext ? 1 : 0);
        parcel.writeInt(this.mIsGroupsAnonymousVoice ? 1 : 0);
    }

    public static class ViewerContextBuilder {
        private String mAnalyticsClaim;
        private String mAuthToken;
        private boolean mIsContextualProfileContext;
        private boolean mIsGroupsAnonymousVoice;
        private boolean mIsPPlusContinuityModeContext;
        private boolean mIsPageContext;
        private boolean mIsRoomGuestContext;
        private boolean mIsTimelineViewAsContext;
        private String mSessionCookiesString;
        private String mSessionKey;
        private String mSessionSecret;
        private String mUserId;
        private String mUsername;

        ViewerContextBuilder() {
        }

        public String getUserId() {
            return this.mUserId;
        }

        public ViewerContextBuilder setUserId(String str) {
            this.mUserId = str;
            return this;
        }

        public String getAuthToken() {
            return this.mAuthToken;
        }

        public ViewerContextBuilder setAuthToken(String str) {
            this.mAuthToken = str;
            return this;
        }

        public String getSessionCookiesString() {
            return this.mSessionCookiesString;
        }

        public boolean isPageContext() {
            return this.mIsPageContext;
        }

        public boolean isTimelineViewAsContext() {
            return this.mIsTimelineViewAsContext;
        }

        public boolean isContextualProfileContext() {
            return this.mIsContextualProfileContext;
        }

        public boolean isPPlusContinuityModeContext() {
            return this.mIsPPlusContinuityModeContext;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public boolean isGroupsAnonymousVoice() {
            return this.mIsGroupsAnonymousVoice;
        }

        public boolean getIsRoomGuestContext() {
            return this.mIsRoomGuestContext;
        }

        public String getSessionSecret() {
            return this.mSessionSecret;
        }

        public String getSessionKey() {
            return this.mSessionKey;
        }

        public String getAnalyticsClaim() {
            return this.mAnalyticsClaim;
        }

        public String getUsername() {
            return this.mUsername;
        }

        public ViewerContext build() {
            return new ViewerContext(this);
        }
    }

    public static class Tracker {
        private static final WeakHashMap<ViewerContext, Void> sTrackedInstances;

        static {
            sTrackedInstances = BuildConstants.isInternalBuild() ? new WeakHashMap<>() : null;
        }

        public static void register(ViewerContext viewerContext) {
            String str;
            if (!BuildConstants.isInternalBuild() || (str = viewerContext.mUserId) == null || str.equals("0")) {
                return;
            }
            synchronized (sTrackedInstances) {
                sTrackedInstances.put(viewerContext, null);
            }
        }
    }
}
