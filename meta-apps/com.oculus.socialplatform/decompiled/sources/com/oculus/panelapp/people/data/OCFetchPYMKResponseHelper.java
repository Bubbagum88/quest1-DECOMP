package com.oculus.panelapp.people.data;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.people.OCFetchPYMKResponse;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class OCFetchPYMKResponseHelper {

    @Nullable
    public OCFetchPYMKResponse mCurrentResponse;

    @Nullable
    public ImmutableList<? extends OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges> mEdges;

    @Nullable
    public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo mPageInfo;

    @Nullable
    public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow mPeopleYouMayKnow;

    @Nullable
    public OCFetchPYMKResponse.Viewer mViewer;

    public static class NodeHelper {

        @Nullable
        public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.CurrentParty mCurrentParty;

        @Nullable
        public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence mMostRecentPresence;

        @Nullable
        public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node mNode;

        @Nullable
        public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.ProfilePhoto mProfilePhoto;

        @Nullable
        public ImmutableList<? extends OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence.VrAppsForDeeplinkTarget> mVrAppsForDeeplinkTarget;

        @Nullable
        public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.CurrentParty getCurrentParty() {
            OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.CurrentParty currentParty = this.mCurrentParty;
            if (currentParty == null) {
                OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node node = this.mNode;
                currentParty = node != null ? node.getCurrentParty() : null;
                this.mCurrentParty = currentParty;
            }
            return currentParty;
        }

        @Nullable
        public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence getMostRecentPresence() {
            OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence mostRecentPresence = this.mMostRecentPresence;
            if (mostRecentPresence == null) {
                OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node node = this.mNode;
                mostRecentPresence = node != null ? node.getMostRecentPresence() : null;
                this.mMostRecentPresence = mostRecentPresence;
            }
            return mostRecentPresence;
        }

        @Nullable
        public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.ProfilePhoto getProfilePhoto() {
            OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.ProfilePhoto profilePhoto = this.mProfilePhoto;
            if (profilePhoto == null) {
                OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node node = this.mNode;
                profilePhoto = node != null ? node.getProfilePhoto() : null;
                this.mProfilePhoto = profilePhoto;
            }
            return profilePhoto;
        }

        @Nullable
        public ImmutableList<? extends OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
            ImmutableList<? extends OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence.VrAppsForDeeplinkTarget> immutableList = this.mVrAppsForDeeplinkTarget;
            if (immutableList == null) {
                immutableList = getMostRecentPresence() != null ? getMostRecentPresence().getVrAppsForDeeplinkTarget() : null;
                this.mVrAppsForDeeplinkTarget = immutableList;
            }
            return immutableList;
        }

        public void reset(@Nullable OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node node) {
            this.mNode = node;
            this.mProfilePhoto = null;
            this.mCurrentParty = null;
            this.mMostRecentPresence = null;
            this.mVrAppsForDeeplinkTarget = null;
        }

        public NodeHelper(@Nullable OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node node) {
            reset(node);
        }
    }

    @Nullable
    public ImmutableList<? extends OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges> getPYMKEdges() {
        ImmutableList<? extends OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges> immutableList = this.mEdges;
        if (immutableList == null) {
            immutableList = getPeopleYouMayKnow() != null ? getPeopleYouMayKnow().getEdges() : null;
            this.mEdges = immutableList;
        }
        return immutableList;
    }

    @Nullable
    public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo getPYMKPageInfo() {
        OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo pageInfo = this.mPageInfo;
        if (pageInfo == null) {
            pageInfo = getPeopleYouMayKnow() != null ? getPeopleYouMayKnow().getPageInfo() : null;
            this.mPageInfo = pageInfo;
        }
        return pageInfo;
    }

    @Nullable
    public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow getPeopleYouMayKnow() {
        OCFetchPYMKResponse.Viewer.PeopleYouMayKnow peopleYouMayKnow = this.mPeopleYouMayKnow;
        if (peopleYouMayKnow == null) {
            peopleYouMayKnow = getViewer() != null ? getViewer().getPeopleYouMayKnow() : null;
            this.mPeopleYouMayKnow = peopleYouMayKnow;
        }
        return peopleYouMayKnow;
    }

    @Nullable
    public OCFetchPYMKResponse.Viewer getViewer() {
        OCFetchPYMKResponse.Viewer viewer = this.mViewer;
        if (viewer == null) {
            OCFetchPYMKResponse oCFetchPYMKResponse = this.mCurrentResponse;
            viewer = oCFetchPYMKResponse != null ? oCFetchPYMKResponse.getViewer() : null;
            this.mViewer = viewer;
        }
        return viewer;
    }

    public void reset(@Nullable OCFetchPYMKResponse oCFetchPYMKResponse) {
        this.mCurrentResponse = oCFetchPYMKResponse;
        this.mViewer = null;
        this.mPeopleYouMayKnow = null;
        this.mPageInfo = null;
        this.mEdges = null;
    }

    public OCFetchPYMKResponseHelper(@Nullable OCFetchPYMKResponse oCFetchPYMKResponse) {
        reset(oCFetchPYMKResponse);
    }
}
