package com.oculus.panelapp.people.recentlymet.data.model;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0002\b\u0011\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B+\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\n¢\u0006\u0002\u0010\u000bJ\u000f\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003J\t\u0010\u0017\u001a\u00020\u0006HÆ\u0003J\t\u0010\u0018\u001a\u00020\bHÆ\u0003J\t\u0010\u0019\u001a\u00020\nHÆ\u0003J7\u0010\u001a\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00062\b\b\u0002\u0010\u0007\u001a\u00020\b2\b\b\u0002\u0010\t\u001a\u00020\nHÆ\u0001J\u0013\u0010\u001b\u001a\u00020\u001c2\b\u0010\u001d\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u001e\u001a\u00020\u001fHÖ\u0001J\t\u0010 \u001a\u00020\bHÖ\u0001R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\u0010\u001a\u00020\b8F¢\u0006\u0006\u001a\u0004\b\u0011\u0010\u000fR\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0015¨\u0006!"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/data/model/RecentlyPlayedWithGroup;", "", "socialUserList", "", "Lcom/oculus/common/socialtablet/fetchers/models/StrangerSocialUser;", "application", "Lcom/oculus/panelapp/people/recentlymet/data/model/Application;", "groupContext", "", "sessionTimeStampInSeconds", "", "(Ljava/util/List;Lcom/oculus/panelapp/people/recentlymet/data/model/Application;Ljava/lang/String;J)V", "getApplication", "()Lcom/oculus/panelapp/people/recentlymet/data/model/Application;", "getGroupContext", "()Ljava/lang/String;", "id", "getId", "getSessionTimeStampInSeconds", "()J", "getSocialUserList", "()Ljava/util/List;", "component1", "component2", "component3", "component4", "copy", "equals", "", "other", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class RecentlyPlayedWithGroup {

    @NotNull
    public final Application application;

    @NotNull
    public final String groupContext;
    public final long sessionTimeStampInSeconds;

    @NotNull
    public final List<StrangerSocialUser> socialUserList;

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ RecentlyPlayedWithGroup copy$default(RecentlyPlayedWithGroup recentlyPlayedWithGroup, List list, Application application, String str, long j, int i, Object obj) {
        if ((i & 1) != 0) {
            list = recentlyPlayedWithGroup.socialUserList;
        }
        if ((i & 2) != 0) {
            application = recentlyPlayedWithGroup.application;
        }
        if ((i & 4) != 0) {
            str = recentlyPlayedWithGroup.groupContext;
        }
        if ((i & 8) != 0) {
            j = recentlyPlayedWithGroup.sessionTimeStampInSeconds;
        }
        return recentlyPlayedWithGroup.copy(list, application, str, j);
    }

    @NotNull
    public final List<StrangerSocialUser> component1() {
        return this.socialUserList;
    }

    @NotNull
    /* renamed from: component2, reason: from getter */
    public final Application getApplication() {
        return this.application;
    }

    @NotNull
    /* renamed from: component3, reason: from getter */
    public final String getGroupContext() {
        return this.groupContext;
    }

    /* renamed from: component4, reason: from getter */
    public final long getSessionTimeStampInSeconds() {
        return this.sessionTimeStampInSeconds;
    }

    @NotNull
    public final RecentlyPlayedWithGroup copy(@NotNull List<? extends StrangerSocialUser> socialUserList, @NotNull Application application, @NotNull String groupContext, long sessionTimeStampInSeconds) {
        C2PO.A0K(socialUserList, 0);
        C2PO.A0O(application, groupContext);
        return new RecentlyPlayedWithGroup(socialUserList, application, groupContext, sessionTimeStampInSeconds);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof RecentlyPlayedWithGroup) {
                RecentlyPlayedWithGroup recentlyPlayedWithGroup = (RecentlyPlayedWithGroup) other;
                if (!C2PO.A0Y(this.socialUserList, recentlyPlayedWithGroup.socialUserList) || !C2PO.A0Y(this.application, recentlyPlayedWithGroup.application) || !C2PO.A0Y(this.groupContext, recentlyPlayedWithGroup.groupContext) || this.sessionTimeStampInSeconds != recentlyPlayedWithGroup.sessionTimeStampInSeconds) {
                }
            }
            return false;
        }
        return true;
    }

    @NotNull
    public final Application getApplication() {
        return this.application;
    }

    @NotNull
    public final String getGroupContext() {
        return this.groupContext;
    }

    public final long getSessionTimeStampInSeconds() {
        return this.sessionTimeStampInSeconds;
    }

    @NotNull
    public final List<StrangerSocialUser> getSocialUserList() {
        return this.socialUserList;
    }

    public int hashCode() {
        int A0A = C1Gc.A0A(this.groupContext, ((this.socialUserList.hashCode() * 31) + this.application.hashCode()) * 31);
        long j = this.sessionTimeStampInSeconds;
        return A0A + ((int) (j ^ (j >>> 32)));
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("RecentlyPlayedWithGroup(socialUserList=");
        A0j.append(this.socialUserList);
        A0j.append(", application=");
        A0j.append(this.application);
        A0j.append(", groupContext=");
        A0j.append(this.groupContext);
        A0j.append(", sessionTimeStampInSeconds=");
        A0j.append(this.sessionTimeStampInSeconds);
        return C1Gc.A0x(A0j);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public RecentlyPlayedWithGroup(@NotNull List<? extends StrangerSocialUser> list, @NotNull Application application, @NotNull String str, long j) {
        C2PO.A0O(list, application);
        C2PO.A0K(str, 3);
        this.socialUserList = list;
        this.application = application;
        this.groupContext = str;
        this.sessionTimeStampInSeconds = j;
    }

    @NotNull
    public final String getId() {
        return String.valueOf(hashCode());
    }
}
