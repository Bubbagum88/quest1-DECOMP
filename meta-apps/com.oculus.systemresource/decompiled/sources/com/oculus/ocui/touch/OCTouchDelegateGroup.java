package com.oculus.ocui.touch;

import android.graphics.Rect;
import android.view.MotionEvent;
import android.view.TouchDelegate;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OCTouchDelegateGroup extends TouchDelegate implements View.OnHoverListener {
    private static final Rect EMPTY_RECT = new Rect();
    private final List<TouchDelegate> mDelegates;

    public OCTouchDelegateGroup(View view) {
        super(EMPTY_RECT, view);
        this.mDelegates = new ArrayList();
    }

    public final void addDelegate(TouchDelegate touchDelegate) {
        this.mDelegates.add(touchDelegate);
    }

    public final void removeDelegate(TouchDelegate touchDelegate) {
        this.mDelegates.remove(touchDelegate);
    }

    @Override // android.view.TouchDelegate
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        float x = motionEvent.getX();
        float y = motionEvent.getY();
        Iterator<TouchDelegate> it = this.mDelegates.iterator();
        boolean z = false;
        while (it.hasNext()) {
            z = it.next().onTouchEvent(motionEvent) || z;
            motionEvent.setLocation(x, y);
        }
        return z;
    }

    @Override // android.view.TouchDelegate
    @RequiresApi(api = 29)
    public final boolean onTouchExplorationHoverEvent(MotionEvent motionEvent) {
        float x = motionEvent.getX();
        float y = motionEvent.getY();
        Iterator<TouchDelegate> it = this.mDelegates.iterator();
        boolean z = false;
        while (it.hasNext()) {
            z = it.next().onTouchExplorationHoverEvent(motionEvent) || z;
            motionEvent.setLocation(x, y);
        }
        return z;
    }

    @Override // android.view.TouchDelegate
    @RequiresApi(api = 29)
    public final AccessibilityNodeInfo.TouchDelegateInfo getTouchDelegateInfo() {
        return super.getTouchDelegateInfo();
    }

    @Override // android.view.View.OnHoverListener
    @RequiresApi(api = 29)
    public final boolean onHover(View view, MotionEvent motionEvent) {
        return onTouchExplorationHoverEvent(motionEvent);
    }
}
