package kotlin;

import android.content.res.Resources;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.assistant.sdk.app.smartcomms.logging.SmartReplyEvent;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.parties.views.PartyHomeCardViewModel;
import com.oculus.presence.stable.grouping.IGroup;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.2PO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2PO {
    public static ViewGroup.MarginLayoutParams A01(View view) {
        A0K(view, 0);
        ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
        A0S(layoutParams, "null cannot be cast to non-null type android.view.ViewGroup.MarginLayoutParams");
        return (ViewGroup.MarginLayoutParams) layoutParams;
    }

    public static Object A04(InterfaceC14752yT interfaceC14752yT) {
        Object A2h = interfaceC14752yT.A2h(0, C30B.A00);
        A0J(A2h);
        return A2h;
    }

    public static void A0B(PartyHomeCardViewModel.AnonymousClass2 anonymousClass2, IGroup iGroup) {
        A0K(iGroup, 0);
        PartyHomeCardViewModel.this.setRosterCount(iGroup.getUsers().length);
    }

    public static void A0I(Object obj) {
        A0K(obj, 0);
        new C2Sr(obj.getClass());
    }

    public static void A0N(Object obj, Object obj2) {
        A0K(obj, 0);
        A0K(obj2, 1);
    }

    public static void A0O(Object obj, Object obj2) {
        A0K(obj, 1);
        A0K(obj2, 2);
    }

    public static void A0P(Object obj, Object obj2) {
        A0K(obj, 3);
        A0K(obj2, 4);
    }

    public static void A0Q(Object obj, Object obj2) {
        A0K(obj, 0);
        A0K(obj2, 1);
    }

    public static void A0R(Object obj, Object obj2, Object obj3, Object obj4) {
        A0K(obj, 3);
        A0K(obj2, 4);
        A0K(obj3, 5);
        A0K(obj4, 6);
    }

    public static boolean A0X(Object obj, Object obj2) {
        A0K(obj, 0);
        A0K(obj2, 1);
        return true;
    }

    public static boolean A0Z(Object obj, InterfaceC14782yW interfaceC14782yW) {
        A0K(obj, 1);
        return A0Y(interfaceC14782yW.A3c(), obj);
    }

    public static void A0C(Object obj) {
        if (obj == null) {
            A0T("CHECK_CAST");
            throw null;
        }
    }

    public static void A0D(Object obj) {
        if (obj == null) {
            A0T("INSTANCE_FIELD");
            throw null;
        }
    }

    public static void A0E(Object obj) {
        if (obj == null) {
            A0T("INVOKE_RETURN");
            throw null;
        }
    }

    public static void A0F(Object obj) {
        if (obj == null) {
            A0T("LOAD_PARAM");
            throw null;
        }
    }

    public static void A0G(Object obj) {
        if (obj == null) {
            A0T("STATIC_FIELD");
            throw null;
        }
    }

    public static void A0H(Object obj) {
        if (obj == null) {
            A0T("UNKNOWN");
            throw null;
        }
    }

    public static void A0J(Object obj) {
        if (obj == null) {
            NullPointerException nullPointerException = new NullPointerException();
            A0V(C2PO.class.getName(), nullPointerException);
            throw nullPointerException;
        }
    }

    public static void A0K(Object obj, int i) {
        if (obj == null) {
            String A05 = C03K.A05("param at index = ", Integer.toString(i));
            StackTraceElement stackTraceElement = Thread.currentThread().getStackTrace()[4];
            NullPointerException A0O = AnonymousClass001.A0O(C03K.A0G("Parameter specified as non-null is null: method ", stackTraceElement.getClassName(), ".", stackTraceElement.getMethodName(), ", parameter ", A05));
            A0V(C2PO.class.getName(), A0O);
            throw A0O;
        }
    }

    public static void A0S(Object obj, String str) {
        if (obj == null) {
            NullPointerException A0O = AnonymousClass001.A0O(str);
            A0V(C2PO.class.getName(), A0O);
            throw A0O;
        }
    }

    public static void A0T(String str) {
        NullPointerException A0O = AnonymousClass001.A0O(C03K.A05(str, " must not be null"));
        A0V(C2PO.class.getName(), A0O);
        throw A0O;
    }

    public static void A0U(String str) {
        UninitializedPropertyAccessException uninitializedPropertyAccessException = new UninitializedPropertyAccessException(C03K.A0C("lateinit property ", str, " has not been initialized"));
        A0V(C2PO.class.getName(), uninitializedPropertyAccessException);
        throw uninitializedPropertyAccessException;
    }

    public static boolean A0Y(Object obj, Object obj2) {
        return obj == null ? AnonymousClass001.A1X(obj2) : obj.equals(obj2);
    }

    public static View A00(View view, int i) {
        View findViewById = view.findViewById(i);
        A0E(findViewById);
        return findViewById;
    }

    public static SmartReplyEvent A02() {
        C3e6 A00 = C3e7.A00(50805863);
        A0K(A00, 0);
        return new SmartReplyEvent(A00, "__GEN__");
    }

    public static InterfaceC02550aw A03(C4nr c4nr) {
        InterfaceC02550aw build = c4nr.build();
        A0E(build);
        return build;
    }

    public static String A05(Resources resources, int i) {
        String string = resources.getString(i);
        A0E(string);
        return string;
    }

    public static String A06(SocialUser socialUser) {
        String displayProfileID = socialUser.getDisplayProfileID();
        A0E(displayProfileID);
        return displayProfileID;
    }

    public static String A07(Class cls) {
        String tag = LoggingUtil.tag(cls);
        A0E(tag);
        return tag;
    }

    public static List A08(Object obj) {
        List singletonList = Collections.singletonList(obj);
        A0E(singletonList);
        return singletonList;
    }

    public static void A09() {
        A0U("panelApp");
        throw null;
    }

    public static void A0A() {
        A0U("viewModel");
        throw null;
    }

    public static void A0L(Object obj, int i, Object obj2) {
        A0K(obj, i);
        A0K(obj2, 2);
    }

    public static void A0M(Object obj, int i, Object obj2) {
        A0K(obj, i);
        A0K(obj2, 3);
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Throwable;>(TT;Ljava/lang/String;)TT; */
    public static void A0V(String str, Throwable th) {
        StackTraceElement[] stackTrace = th.getStackTrace();
        int length = stackTrace.length;
        int i = -1;
        for (int i2 = 0; i2 < length; i2++) {
            if (str.equals(stackTrace[i2].getClassName())) {
                i = i2;
            }
        }
        th.setStackTrace((StackTraceElement[]) Arrays.copyOfRange(stackTrace, i + 1, length));
    }

    public static boolean A0W(Object obj, Object obj2) {
        return A0Y(obj.getClass(), obj2.getClass());
    }
}
