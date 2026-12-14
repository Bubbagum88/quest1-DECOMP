package com.facebook.react.panelapp;

import X.AbstractC01330Di;
import X.AbstractC11800tX;
import X.C0H2;
import X.C0QP;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsDataAPI;
import com.oculus.threadexecutors.BackgroundThreadExecutor;

@ReactModule(name = "FitnessAchievementsModule")
/* loaded from: classes.dex */
public final class FitnessAchievementsModule extends AbstractC11800tX {
    public FitnessAchievementsDataAPI A00;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "FitnessAchievementsModule";
    }

    public final /* synthetic */ void A04(Promise promise) {
        try {
            AbstractC01330Di.A08(promise, this.A00.readAchievements().stream(), 0);
        } catch (Exception e) {
            C0H2.A03("FitnessAchievementsModule", "Error getting achievement data: ", e);
            promise.reject(e);
        }
    }

    public final /* synthetic */ void A05(Promise promise) {
        try {
            AbstractC01330Di.A08(promise, this.A00.getMostProgressedAchievement().stream(), 1);
        } catch (Exception e) {
            C0H2.A03("FitnessAchievementsModule", "Error getting most progressed achievement data: ", e);
            promise.reject(e);
        }
    }

    public final /* synthetic */ void A06(Promise promise) {
        try {
            AbstractC01330Di.A08(promise, this.A00.getMostRecentAchievement().stream(), 2);
        } catch (Exception e) {
            C0H2.A03("FitnessAchievementsModule", "Error getting most recent achievement data: ", e);
            promise.reject(e);
        }
    }

    public final /* synthetic */ void A07(String str, Promise promise) {
        try {
            AbstractC01330Di.A08(promise, this.A00.getUnseenCompletedAchievement(str).stream(), 3);
        } catch (Exception e) {
            C0H2.A03("FitnessAchievementsModule", "Error getting unseen completed achievement data: ", e);
            promise.reject(e);
        }
    }

    @Override // X.AbstractC11800tX
    public final void getUnseenCompletedAchievement(final String str, final Promise promise) {
        if (str.equals("")) {
            return;
        }
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0UC
            public static final String __redex_internal_original_name = "FitnessAchievementsModule$$ExternalSyntheticLambda3";

            @Override // java.lang.Runnable
            public final void run() {
                this.A07(str, promise);
            }
        });
    }

    public FitnessAchievementsModule(C0QP c0qp) {
        super(c0qp);
        this.A00 = FitnessAchievementsDataAPI.getInstance(c0qp);
    }

    @Override // X.AbstractC11800tX
    public final void getAchievements(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Xe
            public static final String __redex_internal_original_name = "FitnessAchievementsModule$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                this.A04(promise);
            }
        });
    }

    @Override // X.AbstractC11800tX
    public final void getMostProgressedAchievement(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0UI
            public static final String __redex_internal_original_name = "FitnessAchievementsModule$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                this.A05(promise);
            }
        });
    }

    @Override // X.AbstractC11800tX
    public final void getMostRecentAchievement(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0UF
            public static final String __redex_internal_original_name = "FitnessAchievementsModule$$ExternalSyntheticLambda2";

            @Override // java.lang.Runnable
            public final void run() {
                this.A06(promise);
            }
        });
    }
}
