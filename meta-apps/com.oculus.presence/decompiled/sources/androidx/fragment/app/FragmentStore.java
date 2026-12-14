package androidx.fragment.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.common.stringformat.StringFormatUtil;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class FragmentStore {
    public static final String TAG = "FragmentManager";
    public FragmentManagerViewModel mNonConfig;
    public final ArrayList mAdded = AnonymousClass000.A0v();
    public final HashMap mActive = AnonymousClass001.A11();

    public void addFragment(Fragment fragment) {
        if (this.mAdded.contains(fragment)) {
            throw AnonymousClass000.A0Z(AnonymousClass000.A0m(fragment, "Fragment already added: ").toString());
        }
        synchronized (this.mAdded) {
            this.mAdded.add(fragment);
        }
        fragment.mAdded = true;
    }

    public void burpActive() {
        this.mActive.values().removeAll(Collections.singleton(null));
    }

    public boolean containsActiveFragment(String str) {
        return AnonymousClass000.A1X(this.mActive.get(str));
    }

    public void dispatchStateChange(int i) {
        Iterator A10 = AnonymousClass002.A10(this.mActive);
        while (A10.hasNext()) {
            FragmentStateManager fragmentStateManager = (FragmentStateManager) A10.next();
            if (fragmentStateManager != null) {
                fragmentStateManager.mFragmentManagerState = i;
            }
        }
    }

    public void dump(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        String A0k = AnonymousClass000.A0k("    ", AnonymousClass000.A0n(str));
        if (!this.mActive.isEmpty()) {
            printWriter.print(str);
            printWriter.println("Active Fragments:");
            Iterator A10 = AnonymousClass002.A10(this.mActive);
            while (A10.hasNext()) {
                FragmentStateManager fragmentStateManager = (FragmentStateManager) A10.next();
                printWriter.print(str);
                if (fragmentStateManager != null) {
                    Fragment fragment = fragmentStateManager.mFragment;
                    printWriter.println(fragment);
                    fragment.dump(A0k, fileDescriptor, printWriter, strArr);
                } else {
                    printWriter.println(StringFormatUtil.NULL_STRING);
                }
            }
        }
        int size = this.mAdded.size();
        if (size > 0) {
            printWriter.print(str);
            printWriter.println("Added Fragments:");
            int i = 0;
            do {
                AnonymousClass001.A1K(printWriter, this.mAdded.get(i), str, i);
                i++;
            } while (i < size);
        }
    }

    public Fragment findActiveFragment(String str) {
        FragmentStateManager fragmentStateManager = (FragmentStateManager) this.mActive.get(str);
        if (fragmentStateManager != null) {
            return fragmentStateManager.mFragment;
        }
        return null;
    }

    public Fragment findFragmentById(int i) {
        ArrayList arrayList = this.mAdded;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                Iterator A10 = AnonymousClass002.A10(this.mActive);
                while (A10.hasNext()) {
                    FragmentStateManager fragmentStateManager = (FragmentStateManager) A10.next();
                    if (fragmentStateManager != null) {
                        Fragment fragment = fragmentStateManager.mFragment;
                        if (fragment.mFragmentId == i) {
                            return fragment;
                        }
                    }
                }
                return null;
            }
            Fragment fragment2 = (Fragment) arrayList.get(size);
            if (fragment2 != null && fragment2.mFragmentId == i) {
                return fragment2;
            }
        }
    }

    public Fragment findFragmentByTag(String str) {
        if (str == null) {
            return null;
        }
        ArrayList arrayList = this.mAdded;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                Iterator A10 = AnonymousClass002.A10(this.mActive);
                while (A10.hasNext()) {
                    FragmentStateManager fragmentStateManager = (FragmentStateManager) A10.next();
                    if (fragmentStateManager != null) {
                        Fragment fragment = fragmentStateManager.mFragment;
                        if (str.equals(fragment.mTag)) {
                            return fragment;
                        }
                    }
                }
                return null;
            }
            Fragment fragment2 = (Fragment) arrayList.get(size);
            if (fragment2 != null && str.equals(fragment2.mTag)) {
                return fragment2;
            }
        }
    }

    public Fragment findFragmentByWho(String str) {
        Fragment findFragmentByWho;
        Iterator A10 = AnonymousClass002.A10(this.mActive);
        while (A10.hasNext()) {
            FragmentStateManager fragmentStateManager = (FragmentStateManager) A10.next();
            if (fragmentStateManager != null && (findFragmentByWho = fragmentStateManager.mFragment.findFragmentByWho(str)) != null) {
                return findFragmentByWho;
            }
        }
        return null;
    }

    public int findFragmentIndexInContainer(Fragment fragment) {
        View view;
        View view2;
        ViewGroup viewGroup = fragment.mContainer;
        if (viewGroup == null) {
            return -1;
        }
        int indexOf = this.mAdded.indexOf(fragment);
        for (int i = indexOf - 1; i >= 0; i--) {
            Fragment fragment2 = (Fragment) this.mAdded.get(i);
            if (fragment2.mContainer == viewGroup && (view2 = fragment2.mView) != null) {
                return viewGroup.indexOfChild(view2) + 1;
            }
        }
        while (true) {
            indexOf++;
            ArrayList arrayList = this.mAdded;
            if (indexOf >= arrayList.size()) {
                return -1;
            }
            Fragment fragment3 = (Fragment) arrayList.get(indexOf);
            if (fragment3.mContainer == viewGroup && (view = fragment3.mView) != null) {
                return viewGroup.indexOfChild(view);
            }
        }
    }

    public int getActiveFragmentCount() {
        return this.mActive.size();
    }

    public FragmentStateManager getFragmentStateManager(String str) {
        return (FragmentStateManager) this.mActive.get(str);
    }

    public List getFragments() {
        ArrayList A0X;
        ArrayList arrayList = this.mAdded;
        if (arrayList.isEmpty()) {
            return Collections.emptyList();
        }
        synchronized (arrayList) {
            A0X = AnonymousClass003.A0X(this.mAdded);
        }
        return A0X;
    }

    public void makeActive(FragmentStateManager fragmentStateManager) {
        Fragment fragment = fragmentStateManager.mFragment;
        if (containsActiveFragment(fragment.mWho)) {
            return;
        }
        this.mActive.put(fragment.mWho, fragmentStateManager);
        if (fragment.mRetainInstanceChangedWhileDetached) {
            boolean z = fragment.mRetainInstance;
            FragmentManagerViewModel fragmentManagerViewModel = this.mNonConfig;
            if (z) {
                fragmentManagerViewModel.addRetainedFragment(fragment);
            } else {
                fragmentManagerViewModel.removeRetainedFragment(fragment);
            }
            fragment.mRetainInstanceChangedWhileDetached = false;
        }
    }

    public void makeInactive(FragmentStateManager fragmentStateManager) {
        Fragment fragment = fragmentStateManager.mFragment;
        if (fragment.mRetainInstance) {
            this.mNonConfig.removeRetainedFragment(fragment);
        }
        this.mActive.put(fragment.mWho, null);
    }

    public void moveToExpectedState() {
        Iterator it = this.mAdded.iterator();
        while (it.hasNext()) {
            FragmentStateManager fragmentStateManager = (FragmentStateManager) this.mActive.get(AnonymousClass003.A0F(it).mWho);
            if (fragmentStateManager != null) {
                fragmentStateManager.moveToExpectedState();
            }
        }
        Iterator A10 = AnonymousClass002.A10(this.mActive);
        while (A10.hasNext()) {
            FragmentStateManager fragmentStateManager2 = (FragmentStateManager) A10.next();
            if (fragmentStateManager2 != null) {
                fragmentStateManager2.moveToExpectedState();
                Fragment fragment = fragmentStateManager2.mFragment;
                if (fragment.mRemoving && !AnonymousClass000.A1U(fragment.mBackStackNesting)) {
                    makeInactive(fragmentStateManager2);
                }
            }
        }
    }

    public void removeFragment(Fragment fragment) {
        synchronized (this.mAdded) {
            this.mAdded.remove(fragment);
        }
        fragment.mAdded = false;
    }

    public void resetActiveFragments() {
        this.mActive.clear();
    }

    public void restoreAddedFragments(List list) {
        this.mAdded.clear();
        if (list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                String A0y = AnonymousClass001.A0y(it);
                Fragment findActiveFragment = findActiveFragment(A0y);
                if (findActiveFragment == null) {
                    throw AnonymousClass000.A0Z(C00170Hu.A0B("No instantiated fragment for (", A0y, ")"));
                }
                addFragment(findActiveFragment);
            }
        }
    }

    public ArrayList saveActiveFragments() {
        HashMap hashMap = this.mActive;
        ArrayList A0w = AnonymousClass000.A0w(hashMap.size());
        Iterator A10 = AnonymousClass002.A10(hashMap);
        while (A10.hasNext()) {
            FragmentStateManager fragmentStateManager = (FragmentStateManager) A10.next();
            if (fragmentStateManager != null) {
                A0w.add(fragmentStateManager.saveState());
            }
        }
        return A0w;
    }

    public ArrayList saveAddedFragments() {
        ArrayList A0w;
        synchronized (this.mAdded) {
            ArrayList arrayList = this.mAdded;
            if (arrayList.isEmpty()) {
                A0w = null;
            } else {
                A0w = AnonymousClass000.A0w(arrayList.size());
                Iterator it = arrayList.iterator();
                while (it.hasNext()) {
                    A0w.add(AnonymousClass003.A0F(it).mWho);
                }
            }
        }
        return A0w;
    }

    public void setNonConfig(FragmentManagerViewModel fragmentManagerViewModel) {
        this.mNonConfig = fragmentManagerViewModel;
    }

    public List getActiveFragmentStateManagers() {
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator A10 = AnonymousClass002.A10(this.mActive);
        while (A10.hasNext()) {
            Object next = A10.next();
            if (next != null) {
                A0v.add(next);
            }
        }
        return A0v;
    }

    public List getActiveFragments() {
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator A10 = AnonymousClass002.A10(this.mActive);
        while (A10.hasNext()) {
            FragmentStateManager fragmentStateManager = (FragmentStateManager) A10.next();
            A0v.add(fragmentStateManager != null ? fragmentStateManager.mFragment : null);
        }
        return A0v;
    }

    public FragmentManagerViewModel getNonConfig() {
        return this.mNonConfig;
    }
}
