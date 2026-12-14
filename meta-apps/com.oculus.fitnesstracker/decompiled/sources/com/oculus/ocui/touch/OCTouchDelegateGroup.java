package com.oculus.ocui.touch;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.graphics.Rect;
import android.view.MotionEvent;
import android.view.TouchDelegate;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public class OCTouchDelegateGroup extends TouchDelegate implements View.OnHoverListener {
    public static final Rect EMPTY_RECT = AnonymousClass001.A04();
    public final List mDelegates;

    public OCTouchDelegateGroup(View view) {
        super(EMPTY_RECT, view);
        this.mDelegates = AnonymousClass000.A0i();
    }

    public void addDelegate(TouchDelegate touchDelegate) {
        this.mDelegates.add(touchDelegate);
    }

    public void clear() {
        this.mDelegates.clear();
    }

    public void removeDelegate(TouchDelegate touchDelegate) {
        this.mDelegates.remove(touchDelegate);
    }

    @Override // android.view.TouchDelegate
    public AccessibilityNodeInfo.TouchDelegateInfo getTouchDelegateInfo() {
        return super.getTouchDelegateInfo();
    }

    @Override // android.view.View.OnHoverListener
    public boolean onHover(View view, MotionEvent motionEvent) {
        return onTouchExplorationHoverEvent(motionEvent);
    }

    @Override // android.view.TouchDelegate
    public boolean onTouchEvent(MotionEvent motionEvent) {
        float x = motionEvent.getX();
        float y = motionEvent.getY();
        Iterator it = this.mDelegates.iterator();
        boolean z = false;
        while (it.hasNext()) {
            if (!((TouchDelegate) it.next()).onTouchEvent(motionEvent)) {
                boolean z2 = z;
                z = false;
                if (!z2) {
                    motionEvent.setLocation(x, y);
                }
            }
            z = true;
            motionEvent.setLocation(x, y);
        }
        return z;
    }

    @Override // android.view.TouchDelegate
    public boolean onTouchExplorationHoverEvent(MotionEvent motionEvent) {
        float x = motionEvent.getX();
        float y = motionEvent.getY();
        Iterator it = this.mDelegates.iterator();
        boolean z = false;
        while (it.hasNext()) {
            if (!((TouchDelegate) it.next()).onTouchExplorationHoverEvent(motionEvent)) {
                boolean z2 = z;
                z = false;
                if (!z2) {
                    motionEvent.setLocation(x, y);
                }
            }
            z = true;
            motionEvent.setLocation(x, y);
        }
        return z;
    }
}
