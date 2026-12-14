package com.oculus.panelapp.people.util;

import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.panelapp.people.views.PeopleViewType;
import kotlin.C07961lJ;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcom/oculus/panelapp/people/util/VRFollowRequestSourceMapper;", "", "()V", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class VRFollowRequestSourceMapper {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0014\u0010\u0003\u001a\u0004\u0018\u00010\u00042\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006H\u0007¨\u0006\u0007"}, d2 = {"Lcom/oculus/panelapp/people/util/VRFollowRequestSourceMapper$Companion;", "", "()V", "mapFrom", "", "peopleViewType", "Lcom/oculus/panelapp/people/views/PeopleViewType;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public /* synthetic */ class WhenMappings {
            public static final /* synthetic */ int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[PeopleViewType.values().length];
                try {
                    iArr[PeopleViewType.RECENTLY_MET.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[PeopleViewType.SEARCH.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                try {
                    iArr[PeopleViewType.SUGGESTIONS.ordinal()] = 3;
                } catch (NoSuchFieldError unused3) {
                }
                try {
                    iArr[PeopleViewType.REQUESTS.ordinal()] = 4;
                } catch (NoSuchFieldError unused4) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        @JvmStatic
        @VRFollowRequestSource
        @Nullable
        public final String mapFrom(@Nullable PeopleViewType peopleViewType) {
            if (peopleViewType == null) {
                return null;
            }
            switch (peopleViewType.ordinal()) {
                case 4:
                    return VRFollowRequestSource.FOLLOW_REQUEST_LIST;
                case 5:
                    return VRFollowRequestSource.SEARCH_RESULT;
                case 6:
                    return "PEOPLE_YOU_MAY_KNOW";
                case 7:
                    return "RECENTLY_MET_BLENDED_PEOPLE_TAB";
                default:
                    return null;
            }
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public Companion() {
        }
    }

    @JvmStatic
    @VRFollowRequestSource
    @Nullable
    public static final String mapFrom(@Nullable PeopleViewType peopleViewType) {
        return INSTANCE.mapFrom(peopleViewType);
    }
}
