package com.oculus.panelapp.people.util;

import android.view.View;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0004\u0018\u0000 \u00032\u00020\u0001:\u0002\u0003\u0004B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0005"}, d2 = {"Lcom/oculus/panelapp/people/util/PopupUtils;", "", "()V", "Companion", "Coordinates", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PopupUtils {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003¢\u0006\u0002\u0010\u0005J\t\u0010\t\u001a\u00020\u0003HÆ\u0003J\t\u0010\n\u001a\u00020\u0003HÆ\u0003J\u001d\u0010\u000b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u000f\u001a\u00020\u0003HÖ\u0001J\t\u0010\u0010\u001a\u00020\u0011HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\u0007¨\u0006\u0012"}, d2 = {"Lcom/oculus/panelapp/people/util/PopupUtils$Coordinates;", "", "x", "", "y", "(II)V", "getX", "()I", "getY", "component1", "component2", "copy", "equals", "", "other", "hashCode", "toString", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    @DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.OMIT)
    public static final /* data */ class Coordinates {
        public final int x;
        public final int y;

        /* renamed from: component1, reason: from getter */
        public final int getX() {
            return this.x;
        }

        /* renamed from: component2, reason: from getter */
        public final int getY() {
            return this.y;
        }

        @NotNull
        public final Coordinates copy(int x, int y) {
            return new Coordinates(x, y);
        }

        public boolean equals(@Nullable Object other) {
            if (this != other) {
                if (other instanceof Coordinates) {
                    Coordinates coordinates = (Coordinates) other;
                    if (this.x != coordinates.x || this.y != coordinates.y) {
                    }
                }
                return false;
            }
            return true;
        }

        public int hashCode() {
            return (this.x * 31) + this.y;
        }

        public static /* synthetic */ Coordinates copy$default(Coordinates coordinates, int i, int i2, int i3, Object obj) {
            if ((i3 & 1) != 0) {
                i = coordinates.x;
            }
            if ((i3 & 2) != 0) {
                i2 = coordinates.y;
            }
            return new Coordinates(i, i2);
        }

        public final int getX() {
            return this.x;
        }

        public final int getY() {
            return this.y;
        }

        @NotNull
        public String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("Coordinates(x=");
            A0j.append(this.x);
            A0j.append(", y=");
            A0j.append(this.y);
            return C1Gc.A0x(A0j);
        }

        public Coordinates(int i, int i2) {
            this.x = i;
            this.y = i2;
        }
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J&\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\b2\u0006\u0010\n\u001a\u00020\b¨\u0006\u000b"}, d2 = {"Lcom/oculus/panelapp/people/util/PopupUtils$Companion;", "", "()V", "calculatePosition", "Lcom/oculus/panelapp/people/util/PopupUtils$Coordinates;", "parentView", "Landroid/view/View;", "popupWidth", "", "parentViewXOffset", "parentViewYOffset", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @NotNull
        public final Coordinates calculatePosition(@NotNull View parentView, int popupWidth, int parentViewXOffset, int parentViewYOffset) {
            C2PO.A0K(parentView, 0);
            View rootView = parentView.getRootView();
            int[] iArr = new int[2];
            rootView.getLocationInWindow(iArr);
            int[] iArr2 = new int[2];
            parentView.getLocationInWindow(iArr2);
            int i = iArr2[0];
            int i2 = iArr[0];
            int i3 = (i - i2) + parentViewXOffset;
            int i4 = (iArr2[1] - iArr[1]) + parentViewYOffset;
            int width = (i2 + rootView.getWidth()) - popupWidth;
            if (i3 > width) {
                i3 = width;
            }
            return new Coordinates(i3, i4);
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public Companion() {
        }
    }
}
