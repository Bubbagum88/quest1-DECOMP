package com.oculus.panelapp.people.peoplehub.widgets.multiplayer;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.graphics.drawable.ShapeDrawable;
import android.graphics.drawable.shapes.OvalShape;
import android.widget.ImageView;
import com.bumptech.glide.load.resource.bitmap.RoundedCorners;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogListItem;
import java.util.List;
import java.util.NoSuchElementException;
import kotlin.C05510rc;
import kotlin.C08992Qv;
import kotlin.C0Ks;
import kotlin.C1Gc;
import kotlin.C1Gf;
import kotlin.C2LB;
import kotlin.C2PO;
import kotlin.C2RM;
import kotlin.ComponentCallbacks2C01670Ho;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\fH\u0007J\b\u0010\r\u001a\u00020\u0007H\u0002J\b\u0010\u000e\u001a\u00020\u0007H\u0002R\u0014\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/AvatarGenerator;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "avatars", "", "", "backgrounds", "fillWithAvatar", "", DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY, "Landroid/widget/ImageView;", "getRandomAvatar", "getRandomBackground", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AvatarGenerator {

    @NotNull
    public final List<Integer> avatars;

    @NotNull
    public final List<Integer> backgrounds;

    @NotNull
    public final Context context;

    public AvatarGenerator(@NotNull Context context) {
        C2PO.A0K(context, 1);
        this.context = context;
        this.avatars = C2RM.A08(Integer.valueOf(R.drawable.avatar_1), Integer.valueOf(R.drawable.avatar_2), Integer.valueOf(R.drawable.avatar_3), Integer.valueOf(R.drawable.avatar_4), Integer.valueOf(R.drawable.avatar_5), Integer.valueOf(R.drawable.avatar_6), Integer.valueOf(R.drawable.avatar_7));
        this.backgrounds = C2RM.A08(Integer.valueOf(R.color.oc_blue_40), Integer.valueOf(R.color.oc_green_40), Integer.valueOf(R.color.oc_blue_60), Integer.valueOf(R.color.oc_red_40), Integer.valueOf(R.color.oc_orange_30), Integer.valueOf(R.color.oc_purple_20), Integer.valueOf(R.color.oc_purple_40));
    }

    @SuppressLint({"NewApi"})
    public final void fillWithAvatar(@NotNull ImageView image) {
        C2PO.A0K(image, 0);
        ShapeDrawable shapeDrawable = new ShapeDrawable(new OvalShape());
        shapeDrawable.getPaint().setColor(this.context.getColor(getRandomBackground()));
        Drawable[] drawableArr = {shapeDrawable, this.context.getDrawable(getRandomAvatar()), this.context.getDrawable(R.drawable.people_hub_mu_avatar_border)};
        int A01 = C1Gf.A01(this.context.getResources());
        C05510rc transform = new C05510rc().transform(new RoundedCorners(A01));
        C2PO.A0E(transform);
        LayerDrawable layerDrawable = new LayerDrawable(drawableArr);
        int i = A01 - 2;
        layerDrawable.setLayerSize(0, i, i);
        int i2 = A01 - 4;
        layerDrawable.setLayerSize(1, i2, i2);
        layerDrawable.setLayerSize(2, A01, A01);
        layerDrawable.setLayerGravity(0, 17);
        layerDrawable.setLayerGravity(1, 17);
        ComponentCallbacks2C01670Ho.A02(this.context).mo2load((Drawable) layerDrawable).apply((C0Ks<?>) transform).into(image);
    }

    @SinceKotlin(version = "1.3")
    public static final int A00(@NotNull C2LB c2lb, @NotNull C08992Qv c08992Qv) {
        try {
            int i = c08992Qv.A00;
            int i2 = c08992Qv.A01;
            if (i > i2) {
                throw C1Gc.A0j(c08992Qv, "Cannot get random in empty range: ");
            }
            return i2 < Integer.MAX_VALUE ? c2lb.A02(i, i2 + 1) : i > Integer.MIN_VALUE ? c2lb.A02(i - 1, i2) + 1 : c2lb.A00();
        } catch (IllegalArgumentException e) {
            throw new NoSuchElementException(e.getMessage());
        }
    }

    private final int getRandomAvatar() {
        List<Integer> list = this.avatars;
        C2PO.A0K(list, 0);
        return C1Gf.A03(list.get(A00(C2LB.A00, new C08992Qv(0, list.size() - 1))));
    }

    private final int getRandomBackground() {
        List<Integer> list = this.backgrounds;
        C2PO.A0K(list, 0);
        return C1Gf.A03(list.get(A00(C2LB.A00, new C08992Qv(0, list.size() - 1))));
    }
}
