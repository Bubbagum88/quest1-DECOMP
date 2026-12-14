package X;

import java.util.Arrays;
import java.util.HashMap;

/* renamed from: X.0tH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10780tH {
    public static final String[] A02 = {"browser.PanelService"};
    public static final String[] A04 = {"home.SocialDialogsService", "home.SocialService", "messenger.CommunicatorTabletPanelService", "messenger.MessengerTabletPanelService", "messenger.OculusMessengerTabletPanelService", "socialplatform.SocialDialogsService", "socialplatform.SocialService"};
    public static final String[] A01 = {"anytimeui.AnytimeUIAndroidPanelService", "explore.PanelService", "gamingactivity.PanelService", "home.ExploreService", "home.LibraryService", "home.SearchService", "home.StoreService", "store.PanelService"};
    public static final String[] A03 = {"people.BlendedPeopleTabletPanelService"};
    public static final HashMap A00 = AnonymousClass000.A0T();

    public static EnumC10770tG A00(String str) {
        if (str == null) {
            return EnumC10770tG.UNSUPPORTED;
        }
        HashMap hashMap = A00;
        EnumC10770tG enumC10770tG = (EnumC10770tG) hashMap.get(str);
        if (enumC10770tG != null) {
            return enumC10770tG;
        }
        String[] split = str.split("\\.(?!.*[.].*[.])(?=.*[.])");
        String str2 = split.length == 2 ? split[1] : str;
        EnumC10770tG enumC10770tG2 = Arrays.binarySearch(A01, str2) >= 0 ? EnumC10770tG.OCULUS_STORE : Arrays.binarySearch(A04, str2) >= 0 ? EnumC10770tG.OCULUS_SOCIAL : Arrays.binarySearch(A02, str2) >= 0 ? EnumC10770tG.OCULUS_BROWSER : Arrays.binarySearch(A03, str2) >= 0 ? EnumC10770tG.OCULUS_PEOPLE : EnumC10770tG.UNSUPPORTED;
        hashMap.put(str, enumC10770tG2);
        return enumC10770tG2;
    }
}
