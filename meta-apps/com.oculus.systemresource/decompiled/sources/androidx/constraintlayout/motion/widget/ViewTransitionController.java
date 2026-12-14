package androidx.constraintlayout.motion.widget;

import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.SharedValues;
import androidx.lifecycle.LifecycleOwner;
import com.oculus.systemresource.R;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class ViewTransitionController {
    private ArrayList<ViewTransition> viewTransitions;

    public ViewTransitionController(byte b) {
        this.viewTransitions = new ArrayList<>();
        new ArrayList();
    }

    public final void add(ViewTransition viewTransition) {
        this.viewTransitions.add(viewTransition);
        if (viewTransition.getStateTransition() == 4) {
            listenForSharedVariable$7e7163de(viewTransition);
        } else if (viewTransition.getStateTransition() == 5) {
            listenForSharedVariable$7e7163de(viewTransition);
        }
    }

    private static void listenForSharedVariable$7e7163de(ViewTransition viewTransition) {
        viewTransition.getSharedValueID();
        viewTransition.getSharedValue();
        ConstraintLayout.getSharedValues().addListener(viewTransition.getSharedValueID(), new SharedValues.SharedValuesListener() { // from class: androidx.constraintlayout.motion.widget.ViewTransitionController.1
        });
    }

    private ViewTransitionController() {
    }

    public static void set(View view, LifecycleOwner lifecycleOwner) {
        view.setTag(R.id.view_tree_lifecycle_owner, lifecycleOwner);
    }
}
