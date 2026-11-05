package kotlin;

import android.os.Bundle;
import android.os.Parcelable;
import android.util.SparseArray;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentState;
import com.oculus.horizon.R;
import java.util.ArrayList;

/* renamed from: X.0DO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DO {

    @NonNull
    public final Fragment A02;
    public final C0D5 A03;
    public final C0DQ A04;
    public boolean A01 = false;
    public int A00 = -1;

    public final void A00() {
        Fragment fragment = this.A02;
        if (fragment.mFromLayout && fragment.mInLayout && !fragment.mPerformedCreateView) {
            LayoutInflater layoutInflaterOnGetLayoutInflater = fragment.onGetLayoutInflater(fragment.mSavedFragmentState);
            fragment.mLayoutInflater = layoutInflaterOnGetLayoutInflater;
            fragment.performCreateView(layoutInflaterOnGetLayoutInflater, null, fragment.mSavedFragmentState);
            View view = fragment.mView;
            if (view != null) {
                view.setSaveFromParentEnabled(false);
                fragment.mView.setTag(R.id.fragment_container_view_tag, fragment);
                if (fragment.mHidden) {
                    fragment.mView.setVisibility(8);
                }
                fragment.performViewCreated();
                this.A03.A00(fragment.mSavedFragmentState, fragment.mView, fragment, false);
                fragment.mState = 2;
            }
        }
    }

    public final void A01() {
        View view;
        View view2;
        C0DQ c0dq = this.A04;
        Fragment fragment = this.A02;
        ViewGroup viewGroup = fragment.mContainer;
        int iIndexOfChild = -1;
        if (viewGroup != null) {
            ArrayList<Fragment> arrayList = c0dq.A01;
            int iIndexOf = arrayList.indexOf(fragment);
            int i = iIndexOf - 1;
            while (true) {
                if (i < 0) {
                    while (true) {
                        iIndexOf++;
                        if (iIndexOf >= arrayList.size()) {
                            break;
                        }
                        Fragment fragment2 = arrayList.get(iIndexOf);
                        if (fragment2.mContainer == viewGroup && (view = fragment2.mView) != null) {
                            iIndexOfChild = viewGroup.indexOfChild(view);
                            break;
                        }
                    }
                } else {
                    Fragment fragment3 = arrayList.get(i);
                    if (fragment3.mContainer == viewGroup && (view2 = fragment3.mView) != null) {
                        iIndexOfChild = viewGroup.indexOfChild(view2) + 1;
                        break;
                    }
                    i--;
                }
            }
        }
        fragment.mContainer.addView(fragment.mView, iIndexOfChild);
    }

    /* JADX WARN: Removed duplicated region for block: B:101:0x01f6 A[Catch: NullPointerException -> 0x04a9, all -> 0x04dc, TryCatch #2 {NullPointerException -> 0x04a9, blocks: (B:5:0x000c, B:6:0x000e, B:8:0x0012, B:9:0x0014, B:12:0x001a, B:13:0x001c, B:15:0x0020, B:17:0x0026, B:19:0x002a, B:21:0x0030, B:23:0x0034, B:24:0x0039, B:26:0x0048, B:27:0x004d, B:28:0x0060, B:29:0x0069, B:30:0x0076, B:32:0x007a, B:95:0x01df, B:96:0x01e4, B:33:0x008c, B:35:0x0097, B:37:0x00a5, B:38:0x00ad, B:39:0x00b0, B:234:0x0411, B:235:0x0428, B:40:0x00c7, B:42:0x00cb, B:44:0x00d7, B:45:0x00ee, B:170:0x031d, B:47:0x00f2, B:49:0x00f6, B:51:0x00fa, B:53:0x0113, B:55:0x011a, B:67:0x0142, B:69:0x014d, B:71:0x015a, B:72:0x015d, B:74:0x0161, B:75:0x0168, B:77:0x0172, B:78:0x0175, B:172:0x0324, B:174:0x032c, B:175:0x032f, B:81:0x0195, B:176:0x0335, B:58:0x0129, B:62:0x0130, B:64:0x013c, B:236:0x0429, B:238:0x043a, B:239:0x045b, B:240:0x045c, B:241:0x046c, B:84:0x01a2, B:85:0x01a4, B:87:0x01a9, B:88:0x01b3, B:89:0x01bd, B:91:0x01c1, B:93:0x01c5, B:94:0x01c8, B:97:0x01e8, B:99:0x01ed, B:117:0x0229, B:119:0x022f, B:131:0x0274, B:132:0x0286, B:134:0x028c, B:136:0x0294, B:138:0x02a0, B:139:0x02a6, B:141:0x02aa, B:143:0x02b4, B:144:0x02b6, B:145:0x02b8, B:125:0x0248, B:127:0x0258, B:128:0x0260, B:130:0x026c, B:120:0x0236, B:122:0x023c, B:101:0x01f6, B:103:0x0205, B:105:0x0209, B:107:0x020d, B:109:0x0211, B:111:0x021b, B:113:0x021f, B:115:0x0223, B:116:0x0225, B:147:0x02bf, B:149:0x02d5, B:151:0x02dd, B:152:0x02e2, B:154:0x02f0, B:156:0x02f4, B:160:0x02fb, B:162:0x0300, B:164:0x0304, B:165:0x0307, B:167:0x030b, B:169:0x030f, B:171:0x0321, B:242:0x046d, B:244:0x0471, B:246:0x0475, B:248:0x0479, B:250:0x0484, B:259:0x049e, B:251:0x048b, B:253:0x048f, B:255:0x0493, B:257:0x0499, B:258:0x049b, B:177:0x0339, B:178:0x0347, B:179:0x034a, B:180:0x034e, B:182:0x0352, B:184:0x0356, B:186:0x035e, B:188:0x0364, B:229:0x03f5, B:230:0x03f9, B:189:0x0368, B:191:0x036c, B:192:0x0370, B:194:0x0375, B:195:0x0382, B:197:0x0388, B:199:0x0396, B:201:0x039a, B:219:0x03d2, B:220:0x03d8, B:222:0x03de, B:224:0x03ec, B:202:0x039c, B:204:0x03a0, B:205:0x03a5, B:207:0x03a9, B:209:0x03ad, B:210:0x03b3, B:212:0x03b7, B:213:0x03bc, B:215:0x03c0, B:217:0x03c8, B:218:0x03cd, B:231:0x03ff, B:232:0x0405, B:233:0x040b), top: B:271:0x000c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0048 A[Catch: NullPointerException -> 0x04a9, all -> 0x04dc, TryCatch #2 {NullPointerException -> 0x04a9, blocks: (B:5:0x000c, B:6:0x000e, B:8:0x0012, B:9:0x0014, B:12:0x001a, B:13:0x001c, B:15:0x0020, B:17:0x0026, B:19:0x002a, B:21:0x0030, B:23:0x0034, B:24:0x0039, B:26:0x0048, B:27:0x004d, B:28:0x0060, B:29:0x0069, B:30:0x0076, B:32:0x007a, B:95:0x01df, B:96:0x01e4, B:33:0x008c, B:35:0x0097, B:37:0x00a5, B:38:0x00ad, B:39:0x00b0, B:234:0x0411, B:235:0x0428, B:40:0x00c7, B:42:0x00cb, B:44:0x00d7, B:45:0x00ee, B:170:0x031d, B:47:0x00f2, B:49:0x00f6, B:51:0x00fa, B:53:0x0113, B:55:0x011a, B:67:0x0142, B:69:0x014d, B:71:0x015a, B:72:0x015d, B:74:0x0161, B:75:0x0168, B:77:0x0172, B:78:0x0175, B:172:0x0324, B:174:0x032c, B:175:0x032f, B:81:0x0195, B:176:0x0335, B:58:0x0129, B:62:0x0130, B:64:0x013c, B:236:0x0429, B:238:0x043a, B:239:0x045b, B:240:0x045c, B:241:0x046c, B:84:0x01a2, B:85:0x01a4, B:87:0x01a9, B:88:0x01b3, B:89:0x01bd, B:91:0x01c1, B:93:0x01c5, B:94:0x01c8, B:97:0x01e8, B:99:0x01ed, B:117:0x0229, B:119:0x022f, B:131:0x0274, B:132:0x0286, B:134:0x028c, B:136:0x0294, B:138:0x02a0, B:139:0x02a6, B:141:0x02aa, B:143:0x02b4, B:144:0x02b6, B:145:0x02b8, B:125:0x0248, B:127:0x0258, B:128:0x0260, B:130:0x026c, B:120:0x0236, B:122:0x023c, B:101:0x01f6, B:103:0x0205, B:105:0x0209, B:107:0x020d, B:109:0x0211, B:111:0x021b, B:113:0x021f, B:115:0x0223, B:116:0x0225, B:147:0x02bf, B:149:0x02d5, B:151:0x02dd, B:152:0x02e2, B:154:0x02f0, B:156:0x02f4, B:160:0x02fb, B:162:0x0300, B:164:0x0304, B:165:0x0307, B:167:0x030b, B:169:0x030f, B:171:0x0321, B:242:0x046d, B:244:0x0471, B:246:0x0475, B:248:0x0479, B:250:0x0484, B:259:0x049e, B:251:0x048b, B:253:0x048f, B:255:0x0493, B:257:0x0499, B:258:0x049b, B:177:0x0339, B:178:0x0347, B:179:0x034a, B:180:0x034e, B:182:0x0352, B:184:0x0356, B:186:0x035e, B:188:0x0364, B:229:0x03f5, B:230:0x03f9, B:189:0x0368, B:191:0x036c, B:192:0x0370, B:194:0x0375, B:195:0x0382, B:197:0x0388, B:199:0x0396, B:201:0x039a, B:219:0x03d2, B:220:0x03d8, B:222:0x03de, B:224:0x03ec, B:202:0x039c, B:204:0x03a0, B:205:0x03a5, B:207:0x03a9, B:209:0x03ad, B:210:0x03b3, B:212:0x03b7, B:213:0x03bc, B:215:0x03c0, B:217:0x03c8, B:218:0x03cd, B:231:0x03ff, B:232:0x0405, B:233:0x040b), top: B:271:0x000c, outer: #1 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02() {
        /*
            Method dump skipped, instructions count: 1302
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0DO.A02():void");
    }

    public final void A03() {
        Fragment fragment = this.A02;
        View view = fragment.mView;
        if (view != null) {
            SparseArray<Parcelable> sparseArray = new SparseArray<>();
            view.saveHierarchyState(sparseArray);
            if (sparseArray.size() > 0) {
                fragment.mSavedViewState = sparseArray;
            }
            Bundle bundleA06 = AnonymousClass000.A06();
            fragment.mViewLifecycleOwner.A01.A01(bundleA06);
            if (bundleA06.isEmpty()) {
                return;
            }
            fragment.mSavedViewRegistryState = bundleA06;
        }
    }

    public final void A04(@NonNull ClassLoader classLoader) {
        boolean zBooleanValue;
        Fragment fragment = this.A02;
        Bundle bundle = fragment.mSavedFragmentState;
        if (bundle != null) {
            bundle.setClassLoader(classLoader);
            fragment.mSavedViewState = fragment.mSavedFragmentState.getSparseParcelableArray("android:view_state");
            fragment.mSavedViewRegistryState = fragment.mSavedFragmentState.getBundle("android:view_registry_state");
            String string = fragment.mSavedFragmentState.getString("android:target_state");
            fragment.mTargetWho = string;
            if (string != null) {
                fragment.mTargetRequestCode = fragment.mSavedFragmentState.getInt("android:target_req_state", 0);
            }
            Boolean bool = fragment.mSavedUserVisibleHint;
            if (bool != null) {
                zBooleanValue = bool.booleanValue();
                fragment.mUserVisibleHint = zBooleanValue;
                fragment.mSavedUserVisibleHint = null;
            } else {
                zBooleanValue = fragment.mSavedFragmentState.getBoolean("android:user_visible_hint", true);
                fragment.mUserVisibleHint = zBooleanValue;
            }
            if (zBooleanValue) {
                return;
            }
            fragment.mDeferStart = true;
        }
    }

    public C0DO(@NonNull Fragment fragment, @NonNull C0D5 c0d5, @NonNull FragmentState fragmentState, @NonNull C0DQ c0dq) {
        this.A03 = c0d5;
        this.A04 = c0dq;
        this.A02 = fragment;
        fragment.mSavedViewState = null;
        fragment.mSavedViewRegistryState = null;
        fragment.mBackStackNesting = 0;
        fragment.mInLayout = false;
        fragment.mAdded = false;
        Fragment fragment2 = fragment.mTarget;
        fragment.mTargetWho = fragment2 != null ? fragment2.mWho : null;
        fragment.mTarget = null;
        Bundle bundle = fragmentState.A00;
        fragment.mSavedFragmentState = bundle == null ? AnonymousClass000.A06() : bundle;
    }

    public C0DO(@NonNull C0D5 c0d5, @NonNull C0QW c0qw, @NonNull FragmentState fragmentState, @NonNull C0DQ c0dq, @NonNull ClassLoader classLoader) {
        this.A03 = c0d5;
        this.A04 = c0dq;
        this.A02 = Fragment.instantiate(c0qw.A00.A08.A01, fragmentState.A05, null);
        Bundle bundle = fragmentState.A04;
        if (bundle != null) {
            bundle.setClassLoader(classLoader);
        }
        Fragment fragment = this.A02;
        fragment.setArguments(bundle);
        fragment.mWho = fragmentState.A07;
        fragment.mFromLayout = fragmentState.A09;
        fragment.mRestored = true;
        fragment.mFragmentId = fragmentState.A02;
        fragment.mContainerId = fragmentState.A01;
        fragment.mTag = fragmentState.A06;
        fragment.mRetainInstance = fragmentState.A0C;
        fragment.mRemoving = fragmentState.A0B;
        fragment.mDetached = fragmentState.A08;
        fragment.mHidden = fragmentState.A0A;
        fragment.mMaxState = C0EE.values()[fragmentState.A03];
        Bundle bundle2 = fragmentState.A00;
        this.A02.mSavedFragmentState = bundle2 == null ? AnonymousClass000.A06() : bundle2;
    }

    public C0DO(@NonNull Fragment fragment, @NonNull C0D5 c0d5, @NonNull C0DQ c0dq) {
        this.A03 = c0d5;
        this.A04 = c0dq;
        this.A02 = fragment;
    }
}
