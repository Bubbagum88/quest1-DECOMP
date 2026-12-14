package com.oculus.panelapp.people.peoplehub.widgets.friendsonline;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.systemdialog.DialogDefinitionCustom;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u0001:\u0002\u0007\bB\u000f\b\u0004\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006\u0082\u0001\u0002\t\n¨\u0006\u000b"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem;", "", "viewType", "", "(I)V", "getViewType", "()I", "RecentlyInteractedPlaceHolderItem", "RecentlyInteractedUserItem", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem$RecentlyInteractedPlaceHolderItem;", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem$RecentlyInteractedUserItem;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class RecentlyInteractedItem {
    public final int viewType;

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem$RecentlyInteractedPlaceHolderItem;", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem;", "()V", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class RecentlyInteractedPlaceHolderItem extends RecentlyInteractedItem {

        @NotNull
        public static final RecentlyInteractedPlaceHolderItem INSTANCE = new RecentlyInteractedPlaceHolderItem();

        public RecentlyInteractedPlaceHolderItem() {
            super(0);
        }
    }

    @Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010\b\n\u0002\b\u0014\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0003\b\u0087\b\u0018\u00002\u00020\u0001B;\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b\u0012\u0006\u0010\t\u001a\u00020\u0003¢\u0006\u0002\u0010\nJ\t\u0010\u0014\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0015\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\u0016\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u0017\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u0010\u0010\u0018\u001a\u0004\u0018\u00010\bHÆ\u0003¢\u0006\u0002\u0010\fJ\t\u0010\u0019\u001a\u00020\u0003HÆ\u0003JP\u0010\u001a\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\b2\b\b\u0002\u0010\t\u001a\u00020\u0003HÆ\u0001¢\u0006\u0002\u0010\u001bJ\u0013\u0010\u001c\u001a\u00020\u001d2\b\u0010\u001e\u001a\u0004\u0018\u00010\u001fHÖ\u0003J\t\u0010 \u001a\u00020\bHÖ\u0001J\t\u0010!\u001a\u00020\u0003HÖ\u0001R\u0015\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\n\n\u0002\u0010\r\u001a\u0004\b\u000b\u0010\fR\u0013\u0010\u0005\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u000fR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u000fR\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u000fR\u0011\u0010\t\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u000f¨\u0006\""}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem$RecentlyInteractedUserItem;", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem;", "id", "", "name", "contextString", DialogDefinitionCustom.DIALOG_PROFILE_PHOTO_KEY, "actionDrawableId", "", "toolTipText", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Integer;Ljava/lang/String;)V", "getActionDrawableId", "()Ljava/lang/Integer;", "Ljava/lang/Integer;", "getContextString", "()Ljava/lang/String;", "getId", "getName", "getProfilePhoto", "getToolTipText", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Integer;Ljava/lang/String;)Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem$RecentlyInteractedUserItem;", "equals", "", "other", "", "hashCode", "toString", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    @DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
    public static final /* data */ class RecentlyInteractedUserItem extends RecentlyInteractedItem {

        @Nullable
        public final Integer actionDrawableId;

        @Nullable
        public final String contextString;

        @NotNull
        public final String id;

        @NotNull
        public final String name;

        @Nullable
        public final String profilePhoto;

        @NotNull
        public final String toolTipText;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public RecentlyInteractedUserItem(@NotNull String str, @NotNull String str2, @Nullable String str3, @Nullable String str4, @Nullable Integer num, @NotNull String str5) {
            super(1);
            C2PO.A0L(str, 1, str2);
            C2PO.A0K(str5, 6);
            this.id = str;
            this.name = str2;
            this.contextString = str3;
            this.profilePhoto = str4;
            this.actionDrawableId = num;
            this.toolTipText = str5;
        }

        public static /* synthetic */ RecentlyInteractedUserItem copy$default(RecentlyInteractedUserItem recentlyInteractedUserItem, String str, String str2, String str3, String str4, Integer num, String str5, int i, Object obj) {
            if ((i & 1) != 0) {
                str = recentlyInteractedUserItem.id;
            }
            if ((i & 2) != 0) {
                str2 = recentlyInteractedUserItem.name;
            }
            if ((i & 4) != 0) {
                str3 = recentlyInteractedUserItem.contextString;
            }
            if ((i & 8) != 0) {
                str4 = recentlyInteractedUserItem.profilePhoto;
            }
            if ((i & 16) != 0) {
                num = recentlyInteractedUserItem.actionDrawableId;
            }
            if ((i & 32) != 0) {
                str5 = recentlyInteractedUserItem.toolTipText;
            }
            return recentlyInteractedUserItem.copy(str, str2, str3, str4, num, str5);
        }

        @NotNull
        /* renamed from: component1, reason: from getter */
        public final String getId() {
            return this.id;
        }

        @NotNull
        /* renamed from: component2, reason: from getter */
        public final String getName() {
            return this.name;
        }

        @Nullable
        /* renamed from: component3, reason: from getter */
        public final String getContextString() {
            return this.contextString;
        }

        @Nullable
        /* renamed from: component4, reason: from getter */
        public final String getProfilePhoto() {
            return this.profilePhoto;
        }

        @Nullable
        /* renamed from: component5, reason: from getter */
        public final Integer getActionDrawableId() {
            return this.actionDrawableId;
        }

        @NotNull
        /* renamed from: component6, reason: from getter */
        public final String getToolTipText() {
            return this.toolTipText;
        }

        @NotNull
        public final RecentlyInteractedUserItem copy(@NotNull String id, @NotNull String name, @Nullable String contextString, @Nullable String profilePhoto, @Nullable Integer actionDrawableId, @NotNull String toolTipText) {
            C2PO.A0N(id, name);
            C2PO.A0K(toolTipText, 5);
            return new RecentlyInteractedUserItem(id, name, contextString, profilePhoto, actionDrawableId, toolTipText);
        }

        public boolean equals(@Nullable Object other) {
            if (this != other) {
                if (other instanceof RecentlyInteractedUserItem) {
                    RecentlyInteractedUserItem recentlyInteractedUserItem = (RecentlyInteractedUserItem) other;
                    if (!C2PO.A0Y(this.id, recentlyInteractedUserItem.id) || !C2PO.A0Y(this.name, recentlyInteractedUserItem.name) || !C2PO.A0Y(this.contextString, recentlyInteractedUserItem.contextString) || !C2PO.A0Y(this.profilePhoto, recentlyInteractedUserItem.profilePhoto) || !C2PO.A0Y(this.actionDrawableId, recentlyInteractedUserItem.actionDrawableId) || !C2PO.A0Y(this.toolTipText, recentlyInteractedUserItem.toolTipText)) {
                    }
                }
                return false;
            }
            return true;
        }

        @Nullable
        public final Integer getActionDrawableId() {
            return this.actionDrawableId;
        }

        @Nullable
        public final String getContextString() {
            return this.contextString;
        }

        @NotNull
        public final String getId() {
            return this.id;
        }

        @NotNull
        public final String getName() {
            return this.name;
        }

        @Nullable
        public final String getProfilePhoto() {
            return this.profilePhoto;
        }

        @NotNull
        public final String getToolTipText() {
            return this.toolTipText;
        }

        public int hashCode() {
            int A0A = (((C1Gc.A0A(this.name, C1Ge.A04(this.id)) + C1Gc.A08(this.contextString)) * 31) + C1Gc.A08(this.profilePhoto)) * 31;
            Integer num = this.actionDrawableId;
            return ((A0A + (num != null ? num.hashCode() : 0)) * 31) + this.toolTipText.hashCode();
        }

        @NotNull
        public String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("RecentlyInteractedUserItem(id=");
            A0j.append(this.id);
            A0j.append(", name=");
            A0j.append(this.name);
            A0j.append(", contextString=");
            A0j.append(this.contextString);
            A0j.append(", profilePhoto=");
            A0j.append(this.profilePhoto);
            A0j.append(", actionDrawableId=");
            A0j.append(this.actionDrawableId);
            A0j.append(", toolTipText=");
            A0j.append(this.toolTipText);
            return C1Gc.A0x(A0j);
        }
    }

    public /* synthetic */ RecentlyInteractedItem(int i, C07961lJ c07961lJ) {
        this(i);
    }

    public final int getViewType() {
        return this.viewType;
    }

    public RecentlyInteractedItem(int i) {
        this.viewType = i;
    }
}
