package com.oculus.ocui.touch;

import android.graphics.Rect;
import android.view.MotionEvent;
import android.view.TouchDelegate;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCTouchDelegateGroup extends TouchDelegate implements View.OnHoverListener {
    public static final Rect EMPTY_RECT = C1Ge.A0B();
    public final List<TouchDelegate> mDelegates;

    public OCTouchDelegateGroup(View view) {
        super(EMPTY_RECT, view);
        this.mDelegates = AnonymousClass001.A0m();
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
    @RequiresApi(api = 29)
    public AccessibilityNodeInfo.TouchDelegateInfo getTouchDelegateInfo() {
        return super.getTouchDelegateInfo();
    }

    @Override // android.view.View.OnHoverListener
    @RequiresApi(api = 29)
    public boolean onHover(View view, MotionEvent motionEvent) {
        return onTouchExplorationHoverEvent(motionEvent);
    }

    @Override // android.view.TouchDelegate
    public boolean onTouchEvent(MotionEvent motionEvent) {
        float x = motionEvent.getX();
        float y = motionEvent.getY();
        Iterator<TouchDelegate> it = this.mDelegates.iterator();
        boolean z = false;
        while (it.hasNext()) {
            if (!it.next().onTouchEvent(motionEvent)) {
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
    @RequiresApi(api = 29)
    public boolean onTouchExplorationHoverEvent(MotionEvent motionEvent) {
        float x = motionEvent.getX();
        float y = motionEvent.getY();
        Iterator<TouchDelegate> it = this.mDelegates.iterator();
        boolean z = false;
        while (it.hasNext()) {
            if (!it.next().onTouchExplorationHoverEvent(motionEvent)) {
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
