package androidx.core.view.accessibility;

import X.AnonymousClass001;
import android.os.Parcelable;
import android.view.View;
import android.view.accessibility.AccessibilityRecord;
import java.util.List;

/* loaded from: classes.dex */
public class AccessibilityRecordCompat {
    public final AccessibilityRecord mRecord;

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof AccessibilityRecordCompat) {
                AccessibilityRecord accessibilityRecord = this.mRecord;
                AccessibilityRecord accessibilityRecord2 = ((AccessibilityRecordCompat) obj).mRecord;
                if (accessibilityRecord == null) {
                    if (accessibilityRecord2 != null) {
                    }
                } else if (!accessibilityRecord.equals(accessibilityRecord2)) {
                    return false;
                }
            }
            return false;
        }
        return true;
    }

    public static AccessibilityRecordCompat obtain(AccessibilityRecordCompat accessibilityRecordCompat) {
        return new AccessibilityRecordCompat(AccessibilityRecord.obtain(accessibilityRecordCompat.mRecord));
    }

    public int getAddedCount() {
        return this.mRecord.getAddedCount();
    }

    public CharSequence getBeforeText() {
        return this.mRecord.getBeforeText();
    }

    public CharSequence getClassName() {
        return this.mRecord.getClassName();
    }

    public CharSequence getContentDescription() {
        return this.mRecord.getContentDescription();
    }

    public int getCurrentItemIndex() {
        return this.mRecord.getCurrentItemIndex();
    }

    public int getFromIndex() {
        return this.mRecord.getFromIndex();
    }

    public int getItemCount() {
        return this.mRecord.getItemCount();
    }

    public Parcelable getParcelableData() {
        return this.mRecord.getParcelableData();
    }

    public int getRemovedCount() {
        return this.mRecord.getRemovedCount();
    }

    public int getScrollX() {
        return this.mRecord.getScrollX();
    }

    public int getScrollY() {
        return this.mRecord.getScrollY();
    }

    public AccessibilityNodeInfoCompat getSource() {
        return AccessibilityNodeInfoCompat.wrapNonNullInstance(this.mRecord.getSource());
    }

    public List getText() {
        return this.mRecord.getText();
    }

    public int getToIndex() {
        return this.mRecord.getToIndex();
    }

    public int getWindowId() {
        return this.mRecord.getWindowId();
    }

    public int hashCode() {
        return AnonymousClass001.A06(this.mRecord);
    }

    public boolean isChecked() {
        return this.mRecord.isChecked();
    }

    public boolean isEnabled() {
        return this.mRecord.isEnabled();
    }

    public boolean isFullScreen() {
        return this.mRecord.isFullScreen();
    }

    public boolean isPassword() {
        return this.mRecord.isPassword();
    }

    public boolean isScrollable() {
        return this.mRecord.isScrollable();
    }

    public void recycle() {
        this.mRecord.recycle();
    }

    public void setAddedCount(int i) {
        this.mRecord.setAddedCount(i);
    }

    public void setBeforeText(CharSequence charSequence) {
        this.mRecord.setBeforeText(charSequence);
    }

    public void setChecked(boolean z) {
        this.mRecord.setChecked(z);
    }

    public void setClassName(CharSequence charSequence) {
        this.mRecord.setClassName(charSequence);
    }

    public void setContentDescription(CharSequence charSequence) {
        this.mRecord.setContentDescription(charSequence);
    }

    public void setCurrentItemIndex(int i) {
        this.mRecord.setCurrentItemIndex(i);
    }

    public void setEnabled(boolean z) {
        this.mRecord.setEnabled(z);
    }

    public void setFromIndex(int i) {
        this.mRecord.setFromIndex(i);
    }

    public void setFullScreen(boolean z) {
        this.mRecord.setFullScreen(z);
    }

    public void setItemCount(int i) {
        this.mRecord.setItemCount(i);
    }

    public void setParcelableData(Parcelable parcelable) {
        this.mRecord.setParcelableData(parcelable);
    }

    public void setPassword(boolean z) {
        this.mRecord.setPassword(z);
    }

    public void setRemovedCount(int i) {
        this.mRecord.setRemovedCount(i);
    }

    public void setScrollX(int i) {
        this.mRecord.setScrollX(i);
    }

    public void setScrollY(int i) {
        this.mRecord.setScrollY(i);
    }

    public void setScrollable(boolean z) {
        this.mRecord.setScrollable(z);
    }

    public void setSource(View view, int i) {
        this.mRecord.setSource(view, i);
    }

    public void setToIndex(int i) {
        this.mRecord.setToIndex(i);
    }

    public AccessibilityRecordCompat(Object obj) {
        this.mRecord = (AccessibilityRecord) obj;
    }

    public static int getMaxScrollX(AccessibilityRecord accessibilityRecord) {
        return accessibilityRecord.getMaxScrollX();
    }

    public static int getMaxScrollY(AccessibilityRecord accessibilityRecord) {
        return accessibilityRecord.getMaxScrollY();
    }

    public Object getImpl() {
        return this.mRecord;
    }

    public static void setMaxScrollX(AccessibilityRecord accessibilityRecord, int i) {
        accessibilityRecord.setMaxScrollX(i);
    }

    public static void setMaxScrollY(AccessibilityRecord accessibilityRecord, int i) {
        accessibilityRecord.setMaxScrollY(i);
    }

    public static AccessibilityRecordCompat obtain() {
        return new AccessibilityRecordCompat(AccessibilityRecord.obtain());
    }

    public static void setSource(AccessibilityRecord accessibilityRecord, View view, int i) {
        accessibilityRecord.setSource(view, i);
    }

    public int getMaxScrollX() {
        return this.mRecord.getMaxScrollX();
    }

    public int getMaxScrollY() {
        return this.mRecord.getMaxScrollY();
    }

    public void setMaxScrollX(int i) {
        this.mRecord.setMaxScrollX(i);
    }

    public void setMaxScrollY(int i) {
        this.mRecord.setMaxScrollY(i);
    }

    public void setSource(View view) {
        this.mRecord.setSource(view);
    }
}
